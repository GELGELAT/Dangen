#include "dangen.h"
#define VERTICAL 1;
#define HORIZNTAL 2;

/*canvas work*/
Canvas *create_canvas(int width, int height)
{
    Canvas *cnv = (Canvas *)malloc(sizeof(Canvas));
    cnv->width = width;
    cnv->height = height;

    cnv->grid = (char **)malloc(width * sizeof(char *)); // выделяем память по х чтоб первая уоордината была х

    for (int x = 0; x < width; x++)
    {
        cnv->grid[x] = (char *)malloc((height + 1) * sizeof(char)); // выделяем по у
        for (int y = 0; y < height; y++)
        {
            cnv->grid[x][y] = ' ';
        }
        cnv->grid[x][height] = '\0';
    }
    return cnv;
}

void free_canvas(Canvas *cnv)
{
    for (int i = 0; i < cnv->height; i++) // освобождаем каждый массив
    {
        free(cnv->grid[i]);
    }
    free(cnv->grid); // массив указателей
    free(cnv);       // структуру
}

void print_canvas(Canvas *cnv)
{
    for (int y = 0; y < cnv->height; y++)
    { // так как данные хроняться как в другом порядке то печатаем их так чтоб печпталось правельно транспанируем
        for (int x = 0; x < cnv->width; x++)
        {
            printf("%c", cnv->grid[x][y]);
        }
        printf("\n");
    }
}

void put_cells_corners_in_canvas(Canvas *cnv, Cells *cls)
{
    for (int i = 0; i < cls->rows; i++)
    {
        for (int j = 0; j < cls->cols; j++)
        {
            int x = cls->grid[i][j].top_left.x;
            int y = cls->grid[i][j].top_left.y;
            cnv->grid[x][y] = '0';
        }
    }
}
void put_snail_cells_corners_in_canvas(Canvas *cnv, Point **snl_arr, int size)
{
    for (int i = 0; i < size; i++)
    {

        int x = snl_arr[i]->x;
        int y = snl_arr[i]->y;
        cnv->grid[x][y] = '0' + i;
    }
}
void put_rectangle_room_corners_in_canvas(Canvas *cnv, Room *rm)
{
    for (int i = 0; i < rm->corner_count; i++)
    {
        cnv->grid[rm->pos_corners[i]->x][rm->pos_corners[i]->y] = '0' + i;
    }
}

void put_rooms_in_canvas(Canvas *cnv, Rooms *rms,char corners, char walls_horizontal,char walls_vertical,int speed_print)
{
    int drawin_pt[] = {0, 1, 1, 2, 2, 3, 3, 0};
    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            if (rms->grid[x][y] == NULL)
            {
                continue; 
            }

            Point **pt_arr = rms->grid[x][y]->pos_corners;
            for (int k = 0; k < 4; k++)
            {
                int px = pt_arr[k]->x;
                int py = pt_arr[k]->y;
                if (px >= 0 && px < cnv->width && py >= 0 && py < cnv->height)
                {
                    cnv->grid[px][py] = corners;
                    update_line_in_treminal(cnv,py,speed_print);
                }
            }
            for (int k = 0; k < 8; k = k + 2)
            {
                draw_line(cnv, pt_arr[drawin_pt[k]], pt_arr[drawin_pt[k + 1]],walls_horizontal,walls_vertical,speed_print);
            }
        }
    }
}

void put_doors_pos(Canvas* cnv,Rooms *rms,char doors,int speed_print)
{
    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            Room *room = rms->grid[x][y];
            Point** door_pos = room->pos_doors;
            for(int i = 0; i<4;i++)
            {
                if (door_pos[i] != NULL)
                {
                    int k = door_pos[i]->x;
                    int j = door_pos[i]->y;

                    cnv->grid[k][j] = doors;
                    update_line_in_treminal(cnv,j,speed_print);
                    

                }
            }
        }
    }
}

void put_roads(Canvas* cnv,Rooms *rms,char roads,int speed_print)
{
    int flag = 0;
    int dx[] = {0, 1, 0, -1};
    int dy[] = {-1, 0, 1, 0};

    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            Room *current_room = rms->grid[x][y];
            Point** door_pos = current_room->pos_doors;
            int* doors = current_room->doors;
            for(int i = 0; i<4;i++)
            {
                if (doors[i]==3 && door_pos[i] != NULL)
                {
                    Point* pt1=door_pos[i];
                    Point* pt2;
                    
                    Room *nextto_room = rms->grid[x+dx[i]][y+dy[i]];
                    int* nextto_door = nextto_room->doors;

                    if (i == 0)
                    {
                        pt2 = nextto_room->pos_doors[2];
                        nextto_door[2] =4;
                        flag = VERTICAL;
                    }
                    else if (i == 1)
                    {
                        pt2 = nextto_room->pos_doors[3];
                        nextto_door[3] =4;
                        flag = HORIZNTAL;

                    }
                    else if (i == 2)
                    {
                        pt2 = nextto_room->pos_doors[0];
                        nextto_door[0] =4;
                        flag = VERTICAL;

                    }
                    else if (i == 3)
                    {
                        pt2 = nextto_room->pos_doors[1];
                        nextto_door[1] =4;
                        flag = HORIZNTAL;
                    }
                    draw_curve(cnv,pt1,pt2,flag,roads,speed_print);
                    doors[i] =4;
                }
                

            }
        }
    }
}

void clear_canvas(Canvas* cnv)
{
    for (int x = 0;x<cnv->width;x++)
    {
        for (int y = 0; y<cnv->height;y++)
        {
            cnv->grid[x][y] = ' ';
        }
    }
}
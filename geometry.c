#include "dangen.h"
/*point work*/
Point *create_point(int x, int y)
{
    Point *p = malloc(sizeof(Point));
    p->x = x;
    p->y = y;
    return p;
}

void free_point(Point *p)
{
    free(p);
}

Point *rand_point_within_cell_with_buffer_zone(Point *pt, int cell_width, int cell_height)
{
    int buffer_x = (cell_width < 6) ? cell_width / 3 : 3;
    int buffer_y = (cell_height < 6) ? cell_height / 3 : 3;

    if (cell_width <= buffer_x * 2 || cell_height <= buffer_y * 2)
    {
        int rand_x = pt->x + cell_width / 2;
        int rand_y = pt->y + cell_height / 2;
        return create_point(rand_x, rand_y);
    }

    int rand_x = pt->x + buffer_x + rand() % (cell_width - buffer_x * 2 - 1);
    int rand_y = pt->y + buffer_y + rand() % (cell_height - buffer_y * 2 - 1);
    return create_point(rand_x, rand_y);
}


Point **xy_common_walk(Cells *cls)
{
    int amount_cells = cls->cols * cls->rows;
    Point **cmn_arr = malloc(amount_cells * sizeof(Point *));
    if (cmn_arr == NULL)
        return NULL;
    int i = 0;
    for (int x = 0; x < cls->rows; x++)
    {
        for (int y = 0; y < cls->cols; y++)
        {
            cmn_arr[i] = &cls->grid[x][y].top_left;
            i++;
        }
    }
    return cmn_arr;
}



Point **counterclockwise_snail_walk(Cells *cls)
{
    int amount_cells = cls->cols * cls->rows;
    Point **snl_arr = malloc(amount_cells * sizeof(Point *));
    if (snl_arr == NULL)
        return NULL;

    int dx[] = {1, 0, -1, 0}; // движение по х у
    int dy[] = {0, -1, 0, 1};

    int direction = 0;    // направление 0 вправо 1 вверх 2 влево 3 вниз
    int count_steps = 1;  // сколько шагов делать
    int current_step = 0; // склько шагов сделано
    int passed_cells = 0; // пройденые клетки

    int center = cls->cols / 2;
    int x = center;
    int y = center;

    snl_arr[passed_cells++] = &cls->grid[y][x].top_left; 

    while (passed_cells < amount_cells) // до тех пор пока не пройдём всё начиная с 1
    {
        for (int s = 0; s < count_steps; s++) 
        {
            x += dx[direction];
            y += dy[direction];

            if (x >= 0 && x < cls->cols && y >= 0 && y < cls->rows) 
            {
                snl_arr[passed_cells++] = &cls->grid[y][x].top_left;
                if (passed_cells >= amount_cells)
                    break;
            }
        }

        direction = (direction + 1) % 4; 
        current_step++;

        if (current_step == 2)
        {
            current_step = 0;
            count_steps++;
        }

        if (count_steps > cls->cols + cls->rows) 
        {
            break;
        }
    }

    return snl_arr;
}

void draw_line(Canvas *cnv, Point *pt1, Point *pt2, char walls_horizontal,char walls_vertical,int speed_print)
{
    if (cnv == NULL || pt1 == NULL || pt2 == NULL)
        return;

    int x1 = pt1->x, y1 = pt1->y;
    int x2 = pt2->x, y2 = pt2->y;

    if (y1 == y2)
    {
        int start = (x1 < x2) ? x1 + 1 : x2 + 1;
        int end = (x1 < x2) ? x2 - 1 : x1 - 1;
        for (int x = start; x <= end; x++)
        {

            cnv->grid[x][y1] = walls_horizontal;
            update_line_in_treminal(cnv,y1,speed_print);
        }
    }
    else if (x1 == x2)
    {
        int start = (y1 < y2) ? y1 + 1 : y2 + 1;
        int end = (y1 < y2) ? y2 - 1 : y1 - 1;
        for (int y = start; y <= end; y++)
        {
            if (x1 >= 0 && x1 < cnv->width && y >= 0 && y < cnv->height)
            {
                cnv->grid[x1][y] = walls_vertical;
                update_line_in_treminal(cnv,y,speed_print);
            }
        }
    }
}

void draw_curve(Canvas* cnv,Point* pt1,Point* pt2,int flag,char roads,int speed_print)
{
    int x1 = pt1->x;
    int y1 = pt1->y;
    int x2 = pt2->x;
    int y2 = pt2->y;
    int difference_x = x2-x1;
    int difference_y = y2-y1;
    
    if (flag == 2)
    {
        if(difference_x>0)
        {
            if(difference_x%2 ==1)
            {
                for (int i=0;i<difference_x/2;i++)
                {
                    cnv->grid[x1+i+1][y1] = roads;
                    update_line_in_treminal(cnv,y1,speed_print);
                    cnv->grid[x2-i-1][y2] = roads;
                    update_line_in_treminal(cnv,y2,speed_print);
                }
                if(difference_y>0)
                {
                    for (int i=0;i<difference_y;i++)
                    {
                        cnv->grid[x1+difference_x/2+1][y1+i] = roads;
                        update_line_in_treminal(cnv,y1+i,speed_print);
                    }
                }
                else
                {
                    for (int i=0;i<difference_y*-1;i++)
                    {
                        cnv->grid[x1+difference_x/2+1][y1-i] = roads;
                        update_line_in_treminal(cnv,y1-i,speed_print);
                    }
                }
            }
            else
            {
                for (int i=0;i<difference_x/2;i++)
                {
                    cnv->grid[x1+i+1][y1] = roads;
                    update_line_in_treminal(cnv,y1,speed_print);
                    cnv->grid[x2-i-1][y2] = roads;
                    update_line_in_treminal(cnv,y2,speed_print);
                }
                if(difference_y>0)
                {
                    for (int i=0;i<difference_y;i++)
                    {
                        cnv->grid[x1+difference_x/2][y1+i] = roads;
                        update_line_in_treminal(cnv,y1+i,speed_print);
                    }
                }
                else
                {
                    for (int i=0;i<difference_y*-1;i++)
                    {
                        cnv->grid[x1+difference_x/2][y1-i] = roads;
                        update_line_in_treminal(cnv,y1-i,speed_print);
                    }
                }
            }
            
        }

    }
    else
    {
        if(difference_y>0)
        {
            if(difference_y%2 ==1)
            {
                for (int i=0;i<difference_y/2;i++)
                {
                    cnv->grid[x1][y1+i+1] = roads;
                    update_line_in_treminal(cnv,y1+i+1,speed_print);
                    cnv->grid[x2][y2-i-1] = roads;
                    update_line_in_treminal(cnv,y2-i-1,speed_print);
                }
                if(difference_x>0)
                {
                    for (int i=0;i<difference_x;i++)
                    {
                        cnv->grid[x1+i][y1+difference_y/2+1] = roads;
                        update_line_in_treminal(cnv,y1+difference_y/2+1,speed_print);
                    }
                }
                else
                {
                    for (int i=0;i<difference_x*-1;i++)
                    {
                        cnv->grid[x1-i][y1+difference_y/2+1] = roads;
                        update_line_in_treminal(cnv,y1+difference_y/2+1,speed_print);
                    }
                }
            }
            else
            {
                for (int i=0;i<difference_y/2;i++)
                {
                    cnv->grid[x1][y1+i+1] = roads;
                    update_line_in_treminal(cnv,y1+i+1,speed_print);
                    cnv->grid[x2][y2-i-1] = roads;
                    update_line_in_treminal(cnv,y2-i-1,speed_print);
                }
                if(difference_x>0)
                {
                    for (int i=0;i<difference_x;i++)
                    {
                        cnv->grid[x1+i][y1+difference_y/2] = roads;
                        update_line_in_treminal(cnv,y1+difference_y/2,speed_print);
                    }
                }
                else
                {
                    for (int i=0;i<difference_x*-1;i++)
                    {
                        cnv->grid[x1-i][y1+difference_y/2] = roads;
                        update_line_in_treminal(cnv,y1+difference_y/2,speed_print);
                        
                    }
                }
            }
            
        }

    }


}
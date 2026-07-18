#include "dangen.h"
Cmap *create_cmap(int cols, int rows)
{
    Cmap *cmp = malloc(sizeof(Cmap));
    cmp->cols = cols;
    cmp->rows = rows;
    cmp->grid = (int **)(malloc(cols * sizeof(int *)));
    for (int x = 0; x < cols; x++)
    {
        cmp->grid[x] = malloc(rows * sizeof(int));
        for (int y = 0; y < rows; y++)
        {
            cmp->grid[x][y] = 0;
        }
    }
    return cmp;
}




Rooms *determine_doors(Rooms *rms)
{
    /*
    i==0 && j == 0 {0,1,1,0}
    i==max_x && j == 0 {0,0,1,1}
    i == max_x && j == max_y {1,0,0,1}
    i == 0 && j == max_y {1,1,0,0}

    0<i<max_x && j == 0 {0,1,1,1}
    i==max_x && 0<j<max_y {1,0,1,1}
    0<i<max_x && j==max_y {1,1,0,1}
    i==0 && 0<j<max_y {1,1,1,0}

    0<i<max_x && 0 < j<max_y {1,1,1,1}
    */
    int tl[4] = {0, 1, 1, 0};
    int tr[4] = {0, 0, 1, 1};
    int br[4] = {1, 0, 0, 1};
    int bl[4] = {1, 1, 0, 0};
    int t[4] = {0, 1, 1, 1};
    int r[4] = {1, 0, 1, 1};
    int b[4] = {1, 1, 0, 1};
    int l[4] = {1, 1, 1, 0};
    int a[4] = {1, 1, 1, 1};

    int max_x = rms->cols;
    int max_y = rms->rows;

    for (int x = 0; x < max_x; x++)
    {
        for (int y = 0; y < max_y; y++)
        {
            Room *room = rms->grid[x][y];
            int *doors = room->doors;
            int door_count;
            if (x == 0 && y == 0)
            {
                door_count = rand_num_within(1, 2);
                for (int k = 0; k < 4; k++)
                    doors[k] = tl[k];
            }
            else if (x == max_x - 1 && y == 0)
            {
                door_count = rand_num_within(1, 2);
                for (int k = 0; k < 4; k++)
                    doors[k] = tr[k];
            }
            else if (x == max_x - 1 && y == max_y - 1)
            {
                door_count = rand_num_within(1, 2);
                for (int k = 0; k < 4; k++)
                    doors[k] = br[k];
            }
            else if (x == 0 && y == max_y - 1)
            {
                door_count = rand_num_within(1, 2);
                for (int k = 0; k < 4; k++)
                    doors[k] = bl[k];
            }
            else if (x > 0 && x < max_x - 1 && y == 0)
            {
                door_count = rand_num_within(1, 3);
                for (int k = 0; k < 4; k++)
                    doors[k] = t[k];
            }
            else if (x == max_x - 1 && y > 0 && y < max_y - 1)
            {
                door_count = rand_num_within(1, 3);
                for (int k = 0; k < 4; k++)
                    doors[k] = r[k];
            }
            else if (x > 0 && x < max_x - 1 && y == max_y - 1)
            {
                door_count = rand_num_within(1, 3);
                for (int k = 0; k < 4; k++)
                    doors[k] = b[k];
            }
            else if (x == 0 && y > 0 && y < max_y - 1)
            {
                door_count = rand_num_within(1, 3);
                for (int k = 0; k < 4; k++)
                    doors[k] = l[k];
            }
            else
            {
                door_count = rand_num_within(1, 4);
                for (int k = 0; k < 4; k++)
                    doors[k] = a[k];
            }

            room->doors_count = door_count;
            rand_selection_from_arr_for_doors(doors, door_count);
        }
    }
}

/*another works*/

void massiv_connection_doors(Rooms *rms) // 1-3 2-4 3-1 4-2
{
    int dx[] = {0, 1, 0, -1};
    int dy[] = {-1, 0, 1, 0};
    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            Room *current_room = rms->grid[x][y];
            for (int i = 0; i < 4; i++)
            {
                if (current_room->doors[i] == 2)
                {
                    Room *nextto_room = rms->grid[x + dx[i]][y + dy[i]];
                    int *nextto_doors = nextto_room->doors;
                    if (i == 0 && nextto_doors[2] == 2)
                    {
                        current_room->doors[i] = 3;
                        nextto_doors[2] = 3;
                    }
                    else if (i == 1 && nextto_doors[3] == 2)
                    {
                        current_room->doors[i] = 3;
                        nextto_doors[3] = 3;
                    }
                    else if (i == 2 && nextto_doors[0] == 2)
                    {
                        current_room->doors[i] = 3;
                        nextto_doors[0] = 3;
                    }
                    else if (i == 3 && nextto_doors[1] == 2)
                    {
                        current_room->doors[i] = 3;
                        nextto_doors[1] = 3;
                    }
                }
            }
        }
    }
}

void checking_door_connections(Rooms *rms, Cmap *cmp, Point *start_pos)
{
    int start_x = start_pos->x;
    int start_y = start_pos->y;

    if (cmp->grid[start_x][start_y] == 0)
    {
        int dx[] = {0, 1, 0, -1};
        int dy[] = {-1, 0, 1, 0};
        Room *current_room = rms->grid[start_x][start_y];
        int *current_doors = current_room->doors;
        cmp->grid[start_x][start_y] = 1;
        for (int i = 0; i < 4; i++)
        {
            if (current_doors[i] == 3)
            {
                Point *next_pos = create_point(start_x + dx[i], start_y + dy[i]);
                checking_door_connections(rms, cmp, next_pos);
                free(next_pos);
            }
        }
    }
}
void checking_neighbors(int *c_arr, int *amount, Cmap *cmp, int max_x, int max_y, int x, int y, int *dx, int *dy)
{

    int next_x, next_y;
    for (int i = 0; i < 4; i++)
    {
        next_x = x + dx[i];
        next_y = y + dy[i];
        if (next_x >= 0 && next_x < max_x && next_y >= 0 && next_y < max_y)
        {
            int current_c = cmp->grid[next_x][next_y];
            if (current_c == 1)
            {

                c_arr[*amount] = i;
                (*amount)++;
            }
        }
    }
}

void door_connections(int *c_arr, int *amount, Rooms *rms, int x, int y, int *dx, int *dy)
{
    int rand_c = rand_num_within(0, *amount - 1);

    int index_c = c_arr[rand_c];
    int *current_doors = rms->grid[x][y]->doors;
    int next_x = x + dx[index_c];
    int next_y = y + dy[index_c];
    int *nextto_doors = rms->grid[next_x][next_y]->doors;
    current_doors[index_c] = 3;
    if (index_c == 0)
    {
        nextto_doors[2] = 3;
    }
    else if (index_c == 1)
    {
        nextto_doors[3] = 3;
    }
    else if (index_c == 2)
    {
        nextto_doors[0] = 3;
    }
    else if (index_c == 3)
    {
        nextto_doors[1] = 3;
    }
}

void step_door_connections(Rooms *rms, Cmap *cmp)
{
    int max_x = rms->cols;
    int max_y = rms->rows;

    int dx[] = {0, 1, 0, -1};
    int dy[] = {-1, 0, 1, 0};

    for (int x = 0; x < max_x; x++)
    {
        for (int y = 0; y < max_y; y++)
        {
            if (cmp->grid[x][y] == 0)
            {
                int c_arr[4] = {0, 0, 0, 0};
                int amount = 0;
                checking_neighbors(c_arr, &amount, cmp, max_x, max_y, x, y, dx, dy);
                if (amount == 0)
                {
                    continue;
                }
                door_connections(c_arr, &amount, rms, x, y, dx, dy);
            }
        }
    }
}

void reset_cmap(Cmap *cmp)
{
    for (int x = 0; x < cmp->cols; x++)
    {
        for (int y = 0; y < cmp->rows; y++)
        {
            cmp->grid[x][y] = 0;
        }
    }
}

void full_door_connections(Rooms *rms, Cmap *cmp, Point *spos)
{
    int max_x = rms->cols;
    int max_y = rms->rows;
    int flag = 0;
    determine_doors(rms);
    massiv_connection_doors(rms);
    while (flag == 0)
    {
        checking_door_connections(rms, cmp, spos);

        int found_unvisited = 0;
        for (int x = 0; x < max_x && !found_unvisited; x++)
        {
            for (int y = 0; y < max_y; y++)
            {
                if (cmp->grid[x][y] == 0)
                {
                    step_door_connections(rms, cmp);
                    reset_cmap(cmp);
                    found_unvisited = 1; 
                    break;               
                }
            }
        }

        if (!found_unvisited)
        {
            flag = 1;
        }
    }
}

void create_doors_pos(Rooms *rms)
{
    int max_x = rms->cols;
    int max_y = rms->rows;

    for (int x = 0; x < max_x; x++)
    {
        for (int y = 0; y < max_y; y++)
        {
            Room* room = rms->grid[x][y];
            int* doors = room->doors;
            Point** doors_pos = malloc(4*sizeof(Point*));
            for (int i = 0;i<4;i++)
            {
                Point* rand_pos = NULL;
                if (doors[i] ==3)
                {
                    
                    if (i == 0)
                    {
                        Point* pt1 = room->pos_corners[0];
                        Point* pt2 = room->pos_corners[1];
                        rand_pos = rand_pos_door_within(pt1,pt2);
                    }
                    else if (i == 1)
                    {
                        Point* pt1 = room->pos_corners[1];
                        Point* pt2 = room->pos_corners[2];
                        rand_pos = rand_pos_door_within(pt1,pt2);
                    }
                    else if (i == 2)
                    {
                        Point* pt1 = room->pos_corners[2];
                        Point* pt2 = room->pos_corners[3];
                        rand_pos = rand_pos_door_within(pt1,pt2);
                    }
                    else if (i == 3)
                    {
                        Point* pt1 = room->pos_corners[3];
                        Point* pt2 = room->pos_corners[0];
                        rand_pos = rand_pos_door_within(pt1,pt2);
                    }
                }
                doors_pos[i] = rand_pos;
            }
            room->pos_doors = doors_pos;
        }
    }
}
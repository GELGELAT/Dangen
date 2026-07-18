#include "dangen.h"

char* get_line_from_canvas(Canvas* cnv, int index)
{
    if (cnv == NULL || index < 0 || index >= cnv->height)
        return NULL;
    
    char* line = malloc((cnv->width + 1) * sizeof(char));
    if (line == NULL)
        return NULL;
    
    for (int x = 0; x < cnv->width; x++)
    {
        line[x] = cnv->grid[x][index];
    }
    line[cnv->width] = '\0';
    
    return line;
}

void update_line_in_treminal(Canvas* cnv, int index,int speed_print)
{
    if (cnv == NULL || index < 0 || index >= cnv->height)
        return;
    
    char* line = get_line_from_canvas(cnv, index);
    if (line == NULL)
        return;
    
    // index + 1 потому что строки в терминале нумеруются с 1
    Sleep(speed_print);
    printf("\033[%d;0H\033[2K%s", index + 1, line);
    fflush(stdout);
    
    free(line); 
}


int rand_num_within(int min, int max)
{
    int num = min + rand() % (max - min + 1);
    return num;
}
void rand_selection_from_arr_for_doors(int *arr, int count)
{
    int rand_pos;
    int flag;
    for (int i = 0; i < count; i++)
    {
        flag = 0;
        rand_pos = rand_num_within(0, 3);
        while (flag == 0)
        {
            if (arr[rand_pos] == 1)
            {
                arr[rand_pos] = 2;
                flag = 1;
            }
            else
            {
                rand_pos = (rand_pos + 1) % 4;
            }
        }
    }
}

void rand_selection_from_arr_for_cmap(int *arr, int count)
{
    int rand_pos;
    int flag;
    for (int i = 0; i < count; i++)
    {
        flag = 0;
        rand_pos = rand_num_within(0, 3);
        while (flag == 0)
        {
            if (arr[rand_pos] == 1)
            {
                arr[rand_pos] = 2;
                flag = 1;
            }
            else
            {
                rand_pos = (rand_pos + 1) % 4;
            }
        }
    }
}

Point* rand_pos_door_within(Point* pt1,Point* pt2)
{
    int x1 = pt1->x;
    int y1 = pt1->y;
    int x2 = pt2->x;
    int y2 = pt2->y;
    int difference_x = x2-x1;
    int difference_y = y2-y1;
    if (x1==x2)
    {
        if(difference_y>0)
        {
            int rand_y = rand_num_within(y1+1,y2-1);
            return create_point(x1,rand_y);
        }
        else
        {
            int rand_y = rand_num_within(y2+1,y1-1);
            return create_point(x1,rand_y);
        }
    }
    else if (y1==y2)
    {
        if(difference_x>0)
        {
            int rand_x = rand_num_within(x1+1,x2-1);
            return create_point(rand_x,y1);
        }
        else
        {
            int rand_x = rand_num_within(x2+1,x1-1);
            return create_point(rand_x,y1);
        }
    }
    
}

void print_doors_arrs(Rooms *rms)
{
    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            Room *room = rms->grid[y][x];
            if (room == NULL)
            {
                printf("NULL ");
                continue;
            }
            printf("[");
            for (int d = 0; d < 4; d++)
            {
                printf("%d", room->doors[d]);
                if (d < 3)
                    printf(" ");
            }
            printf("] ");
        }
        printf("\n");
    }
}

void print_cmap(Cmap *cmp)
{
    for (int x = 0; x < cmp->cols; x++)
    {
        for (int y = 0; y < cmp->rows; y++)
        {
            int c = cmp->grid[y][x];
            printf("%d ", c);
        }
        printf("\n");
    }
}

void enable_ansi() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hConsole, &dwMode);
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hConsole, dwMode);
}
#include "dangen.h"
#include "menu.h"
#include "main.h"
Rooms *create_rooms(Canvas *cnv, Point *spos, int amount_cells, int max_room_width, int min_room_width, int max_room_height, 
    int min_room_height, int speed_print, char corners, char walls_horizontal,char walls_vertical)
{

    Cells *cells = create_cells(cnv, amount_cells);
    Point **cma_room_pts_arr = xy_common_walk(cells);
    int cell_amount = cells->rows * cells->cols;
    int cell_width = cells->cell_width;
    int cell_height = cells->cell_height;
    Rooms *rms = create_struct_rooms(cells->cols, cells->rows);
    Room **room_arr = create_rectangle_rooms_arr(cma_room_pts_arr, cell_amount, cell_width, cell_height, max_room_width, min_room_width, max_room_height, min_room_height);
    create_xy_rooms(rms, room_arr);
    put_rooms_in_canvas(cnv, rms, corners, walls_horizontal, walls_vertical,speed_print);
    int x = rand_num_within(0, cells->cols - 1);
    int y = rand_num_within(0, cells->cols - 1);
    spos->x = x;
    spos->y = y;
    return rms;
}

void create_doors(Canvas *cnv, Rooms *rms, Point *spos,char doors, char roads,int speed_print)
{
    Cmap *cmap = create_cmap(rms->cols, rms->rows);

    full_door_connections(rms, cmap, spos);
    create_doors_pos(rms);
    put_doors_pos(cnv, rms,doors,speed_print);
    put_roads(cnv, rms,roads,speed_print);
}

int main()
{
    
   
    START_PROGRAM();
}

/*
    int dungeon_width =16*4;
    int dungeon_height = 16*2;
    int amount_cells = 3;
    int max_room_width = 10;
    int min_room_width = 5;
    int max_room_height =4;
    int min_room_height =2;
    int speed_print =30;
    Point* spos = create_point(-1,-1);

    Canvas *cnv = create_canvas(dungeon_width, dungeon_height);
    print_canvas(cnv);



    enable_ansi();
    srand(time(NULL));
    system("cls");
    printf("\033[s");      // Сохранить позицию курсора

    Rooms* rms = create_rooms(cnv,spos, amount_cells, max_room_width, min_room_width,max_room_height,min_room_height, speed_print);
    create_doors(cnv, rms,spos);
    Sleep(1000);
    system("cls");
    clear_canvas(cnv);
    put_rooms_in_canvas(cnv,rms);
    create_doors(cnv, rms,spos);
    printf("\033[u");      // Восстановить позицию курсора
    int h = cnv->height;
    printf("\033[%dB",h);

*/

/*
     int dungeon_width =16*4;
    int dungeon_height = 16*2;
    int amount_cells = 3;
    int max_room_width = 10;
    int min_room_width = 5;
    int max_room_height =4;
    int min_room_height =2;
    int speed_print =300;
    char corners = 'd';
    char doors= 'g';
    char roads= '3';
    char walls_vertical= 's';
    char walls_horizontal= 'h';
    Point* spos = create_point(-1,-1);

    Canvas *cnv = create_canvas(dungeon_width, dungeon_height);
    print_canvas(cnv);



    enable_ansi();
    srand(time(NULL));
    system("cls");
    printf("\033[s");      // Сохранить позицию курсора

    Rooms* rms = create_rooms(cnv,spos, amount_cells, max_room_width, min_room_width,max_room_height,min_room_height, speed_print,corners,walls_horizontal,walls_vertical);
    create_doors(cnv, rms,spos,doors,roads,speed_print);
    Sleep(1000);

    printf("\033[u");      // Восстановить позицию курсора
    int h = cnv->height;
    printf("\033[%dB",h);
*/
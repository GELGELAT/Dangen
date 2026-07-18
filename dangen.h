#ifndef DUNGEN_H
#define DUNGEN_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h> 

typedef struct point
{
    int x;
    int y;
} Point;

typedef struct canvas
{
    int width;
    int height;
    char **grid;
} Canvas;

typedef struct room
{
    Point **pos_corners; // указатель на массив точек
    int corner_count;    // сколько углов
    int doors_count;
    Point **pos_doors;
    int *doors; // 0 неможет быть 1 может быть 2 выбради 3 слгласлвали
} Room;
typedef struct rooms
{
    Room ***grid;
    int cols;
    int rows;
} Rooms;

typedef struct cell
{
    Point top_left;
} Cell;
typedef struct cells
{
    int cell_width;
    int cell_height;
    int cols;
    int rows;
    Cell **grid;
} Cells;
typedef struct communication_map
{
    int **grid;
    int cols;
    int rows;
} Cmap;




Cmap *create_cmap(int cols, int rows);

Point *create_point(int x, int y);

void free_point(Point *p);

Point *rand_point_within_cell_with_buffer_zone(Point *pt, int cell_width, int cell_height);

Canvas *create_canvas(int width, int height);

void free_canvas(Canvas *cnv);

void print_canvas(Canvas *cnv);

void put_cells_corners_in_canvas(Canvas *cnv, Cells *cls);

void put_snail_cells_corners_in_canvas(Canvas *cnv, Point **snl_arr, int size);

void put_rectangle_room_corners_in_canvas(Canvas *cnv, Room *rm);

void put_rooms_in_canvas(Canvas *cnv, Rooms *rms, char corners, char walls_horizontal, char walls_vertical, int speed_print);

void put_doors_pos(Canvas *cnv, Rooms *rms, char doors, int speed_print);

void put_roads(Canvas *cnv, Rooms *rms, char roads, int speed_print);


Cells *create_cells(Canvas *cnv, int cols);

Point **xy_common_walk(Cells *cls);

Point **counterclockwise_snail_walk(Cells *cls);

void draw_line(Canvas *cnv, Point *pt1, Point *pt2, char walls_horizontal, char walls_vertical, int speed_print);

void draw_curve(Canvas *cnv, Point *pt1, Point *pt2, int flag, char roads, int speed_print);


Room *create_room(Point **pt_room_arr, int size);

Point **create_rectangle_point_arr(Point *pt, int cell_width, int cell_height, int max_room_width, int min_room_width, int max_room_height, int min_room_height);


char *get_line_from_canvas(Canvas *cnv, int index);

void update_line_in_treminal(Canvas *cnv, int index, int speed_print);





Rooms *create_struct_rooms(int size_x, int size_y);

Rooms *create_xy_rooms(Rooms *rms, Room **rm_arr);

Room **create_rectangle_rooms_arr(Point **rm_pts_arr, int cell_amount, int cell_width, int cell_height, int max_room_width, int min_room_width, int max_room_height, int min_room_height);

int rand_num_within(int min, int max);

void rand_selection_from_arr_for_doors(int *arr, int count);

void rand_selection_from_arr_for_cmap(int *arr, int count);

Rooms *determine_doors(Rooms *rms);

void massiv_connection_doors(Rooms *rms);

void checking_door_connections(Rooms *rms, Cmap *cmp, Point *start_pos);

void checking_neighbors(int *c_arr, int *amount, Cmap *cmp, int max_x, int max_y, int x, int y, int *dx, int *dy);

void door_connections(int *c_arr, int *amount, Rooms *rms, int x, int y, int *dx, int *dy);


void step_door_connections(Rooms *rms, Cmap *cmp);

void reset_cmap(Cmap *cmp);

void full_door_connections(Rooms *rms, Cmap *cmp, Point *spos);

Point *rand_pos_door_within(Point *pt1, Point *pt2);

void create_doors_pos(Rooms *rms);




void print_doors_arrs(Rooms *rms);

void print_cmap(Cmap *cmp);

void enable_ansi();

Rooms *create_rooms(Canvas *cnv, Point *spos, int amount_cells, int max_room_width, int min_room_width, int max_room_height, int min_room_height, int speed_print, char corners, char walls_horizontal, char walls_vertical);

void create_doors(Canvas *cnv, Rooms *rms, Point *spos, char doors, char roads, int speed_print);



void clear_canvas(Canvas *cnv);

#endif

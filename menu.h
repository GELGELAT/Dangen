#ifndef MENU_H
#define MENU_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

typedef struct dungeon
{
    Canvas* dungeon_canvas;
    Rooms* dungeon_rooms;
    
}Dungeon;


typedef struct settings_int
{
    int dungeon_width;
    int dungeon_height;
    int amount_cells;
    int max_room_width;
    int min_room_width;
    int max_room_height;
    int min_room_height;
    int speed_print;
}si;
typedef struct settings_char
{
    char corners;
    char doors;
    char roads;
    char walls_vertical;
    char walls_horizontal;
}sc;

typedef struct main_menu_char
{
    char* dungeon_generator;
    char* generate_dungeon;
    char* speed_print;
    char* select_language;
    char* exit;

}Mainmc;


typedef struct misc_menu_char
{
    char* select;
    char* select_char;
    char* cur_char;
    char* cur_int;
    char* put_int;
    char* back;

}Miscmc;



typedef struct errors_menu_char
{
    char* wrong_number_within;
    char* wrong_number_min;
    char* wrong_number_word;
    char* wrong_symbol;

}Errorsmc;

typedef struct dungeon_generator_menu_char
{
    char* title;
    char* generate;
    char* select_ready_generator;
    char* set_up_generator;
}Dgmc;

typedef struct set_up_generator_menu_char
{
    char* set_up_dungeon;
    char* customize_symbols;
    char* save_settings;
    char* reset_settings;
}Sgmc;

typedef struct set_up_dungeon_menu_char
{
    char* dungeon_size;
    char* number_cells;
    char* room_size;

}Sdmc;

typedef struct set_up_dungeon_size_menu_char
{
    char* width;
    char* height;

}Sdsmc;

typedef struct set_up_number_cells_menu_char
{
    char* number_cells;

}Sncmc;

typedef struct set_up_room_size_menu_char
{
    char* width;
    char* height;

}Srsmc;

typedef struct set_up_room_size_width_menu_char
{
    char* max_width;
    char* min_width;
}Srswmc;
typedef struct set_up_room_size_height_menu_char
{
    char* max_height;
    char* min_height;
}Srshmc;
typedef struct set_up_symbols_menu_char
{
    char* corners;
    char* walls;
    char* doors;
    char* roads;
}Ssmc;

typedef struct set_up_walls_menu_char
{
    char* vertical;
    char* horizontal;
}Swmc;

typedef struct generate_dangeon_menu_char
{
    char* regenerate;
    char* change_doors;
    char* import;
    
}Gdmc;

typedef struct menu_char
{
    Mainmc main_menu_char;
    Miscmc misc_menu_char;
    Errorsmc errors_menu_char;
    Dgmc dungeon_generator_menu_char;
    Sgmc set_up_generator_menu_char;
    Sdmc set_up_dungeon_menu_char;
    Sdsmc set_up_dungeon_size_menu_char;
    Sncmc set_up_number_cells_menu_char;
    Srsmc set_up_room_size_menu_char;
    Srswmc set_up_room_size_width_menu_char;
    Srshmc set_up_room_size_height_menu_char;
    Ssmc set_up_symbols_menu_char;
    Swmc set_up_walls_menu_char;
    Gdmc generate_dangeon_menu_char;
}Language;

typedef struct config
{
    si settings_int;
    sc settings_char;
}Config;


void dungeon_settings();

void generate_settings();

void generate_dangeon(int dungeon_width, int dungeon_height, int amount_cells, int max_room_width, int min_room_width, int max_room_height, int min_room_height, int speed_print, char corners, char walls_horizontal, char walls_vertical, char doors, char roads);

void generate_selection();

void language_selection();

void main_menu();

void START_PROGRAM();

void dungeon_symbols_settings();

void room_size_width_settings();

void room_size_height_settings();
void room_size_settings();



















#endif

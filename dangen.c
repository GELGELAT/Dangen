
#include "dangen.h"





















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
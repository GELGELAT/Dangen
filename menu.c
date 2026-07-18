#include "dangen.h"
#include "menu.h"

Config settings_config = {
    .settings_int = {
        .dungeon_width = 16 * 4,
        .dungeon_height = 16 * 2,
        .amount_cells = 3,
        .max_room_width = 10,
        .min_room_width = 5,
        .max_room_height = 4,
        .min_room_height = 2,
        .speed_print = 30},
    .settings_char = {.corners = '+', .walls_horizontal = '-', .walls_vertical = '|', .doors = 'O', .roads = '#'}};

Config two_config = {
    .settings_int = {
        .dungeon_width = 16 * 5,
        .dungeon_height = 16 * 3,
        .amount_cells = 2,
        .max_room_width = 15,
        .min_room_width = 10,
        .max_room_height = 8,
        .min_room_height = 4,
        .speed_print = 30},
    .settings_char = {.corners = '+', .walls_horizontal = '-', .walls_vertical = '|', .doors = 'O', .roads = '#'}};

Config four_config = {
    .settings_int = {
        .dungeon_width = 16 * 5,
        .dungeon_height = 16 * 3,
        .amount_cells = 4,
        .max_room_width = 10,
        .min_room_width = 5,
        .max_room_height = 4,
        .min_room_height = 2,
        .speed_print = 30},
    .settings_char = {.corners = '+', .walls_horizontal = '-', .walls_vertical = '|', .doors = 'O', .roads = '#'}};

Config base_config = {
    .settings_int = {
        .dungeon_width = 16 * 4,
        .dungeon_height = 16 * 2,
        .amount_cells = 3,
        .max_room_width = 10,
        .min_room_width = 5,
        .max_room_height = 4,
        .min_room_height = 2,
        .speed_print = 30},
    .settings_char = {.corners = '+', .walls_horizontal = '-', .walls_vertical = '|', .doors = 'O', .roads = '#'}};

Language ru = {
    .main_menu_char = {
        .dungeon_generator = "Генератор подземелий",
        .generate_dungeon = "Генерировать",
        .speed_print = "Скорость печати",
        .select_language = "Выбрать язык",
        .exit = "Выход"},
    .misc_menu_char = {.select = "Выберите пункт: ", .select_char = "Выберите символ", .cur_char = "Текущий символ", .cur_int = "Текущее значение", .put_int = "Укажите значение", .back = "Назад"},
    .errors_menu_char = {.wrong_number_within = "Ошибка! Число должно быть от %d до %d", .wrong_number_min = "Ошибка! Число должно быть от %d", .wrong_number_word = "Ошибка! Введите число от %d до %d", .wrong_symbol = "Введите единственный символ"

    },
    .dungeon_generator_menu_char = {.title = "Выбраные настройки", .generate = "Генерировать подземелье", .select_ready_generator = "Выбрать готовый генератор", .set_up_generator = "Настроить свой генератор"},
    .set_up_generator_menu_char = {.set_up_dungeon = "Настроить подземелье", .customize_symbols = "Настроить символы", .save_settings = "Сохранить настройки", .reset_settings = "Сбросить настройки"},
    .set_up_dungeon_menu_char = {.dungeon_size = "Размеры подземелья", .number_cells = "Количестао комнат", .room_size = "Размеры комнат"},
    .set_up_dungeon_size_menu_char = {.width = "Ширина подземелья", .height = "Высота подземелья"},
    .set_up_number_cells_menu_char = {.number_cells = "Количество клеток"},
    .set_up_room_size_menu_char = {.width = "Ширина комнаты", .height = "Высота комнаты"},
    .set_up_room_size_width_menu_char = {.max_width = "Максимальная ширина комнаты", .min_width = "Минимальная ширина комнаты"},
    .set_up_room_size_height_menu_char = {.max_height = "Максимальная высота комнаты", .min_height = "Минимальная высота комнаты"},
    .set_up_symbols_menu_char = {.corners = "Углы", .doors = "Двери", .walls = "Стены", .roads = "Дороги"},
    .set_up_walls_menu_char = {.horizontal = "Горизонтальные", .vertical = "Вертикальные"},
    .generate_dangeon_menu_char = {.regenerate = "Перегенерировать", .change_doors = "Изменить двери", .import = "Импртировать"}};

Language en = {
    .main_menu_char = {
        .dungeon_generator = "Dungeon Generator",
        .generate_dungeon = "Generate",
        .speed_print = "Print Speed",
        .select_language = "Select Language",
        .exit = "Exit"
    },
    .misc_menu_char = {
        .select = "Select an option: ",
        .select_char = "Select a character",
        .cur_char = "Current character",
        .cur_int = "Current value",
        .put_int = "Enter a value",
        .back = "Back"
    },
    .errors_menu_char = {
        .wrong_number_within = "Error! The number must be between %d and %d",
        .wrong_number_min = "Error! The number must be at least %d",
        .wrong_number_word = "Error! Please enter a number between %d and %d",
        .wrong_symbol = "Please enter a single character"
    },
    .dungeon_generator_menu_char = {
        .title = "Selected Settings",
        .generate = "Generate Dungeon",
        .select_ready_generator = "Select a ready-made generator",
        .set_up_generator = "Set up custom generator"
    },
    .set_up_generator_menu_char = {
        .set_up_dungeon = "Configure Dungeon",
        .customize_symbols = "Customize Symbols",
        .save_settings = "Save Settings",
        .reset_settings = "Reset Settings"
    },
    .set_up_dungeon_menu_char = {
        .dungeon_size = "Dungeon Size",
        .number_cells = "Number of Rooms",
        .room_size = "Room Sizes"
    },
    .set_up_dungeon_size_menu_char = {
        .width = "Dungeon Width",
        .height = "Dungeon Height"
    },
    .set_up_number_cells_menu_char = {
        .number_cells = "Number of Cells"
    },
    .set_up_room_size_menu_char = {
        .width = "Room Width",
        .height = "Room Height"
    },
    .set_up_room_size_width_menu_char = {
        .max_width = "Maximum Room Width",
        .min_width = "Minimum Room Width"
    },
    .set_up_room_size_height_menu_char = {
        .max_height = "Maximum Room Height",
        .min_height = "Minimum Room Height"
    },
    .set_up_symbols_menu_char = {
        .corners = "Corners",
        .doors = "Doors",
        .walls = "Walls",
        .roads = "Paths"
    },
    .set_up_walls_menu_char = {
        .horizontal = "Horizontal",
        .vertical = "Vertical"
    },
    .generate_dangeon_menu_char = {
        .regenerate = "Regenerate",
        .change_doors = "Change Doors",
        .import = "Import"
    }
};

Language *lang = &en;
Config *set = &settings_config;
void clear_screen()
{
    system("cls");
}

int get_number_within(int min, int max)
{
    int num;
    int c;
    while (1)
    {
        if (max != 0)
        {
            printf("%s", lang->misc_menu_char.select);
        }
        else
        {
            printf("%s: ", lang->misc_menu_char.put_int);
        }

        int result = scanf("%d", &num);
        while ((c = getchar()) != '\n')
        {
        }

        if (result == 1 && max == 0)
        {
            if (num >= min)
            {
                return num;
            }
            else
            {
                printf(lang->errors_menu_char.wrong_number_min, min);
                printf("\n");
            }
        }
        else if (result != 1 && max == 0)
        {
            printf(lang->errors_menu_char.wrong_number_min, min);
            printf("\n");
        }

        else if (result == 1 && max != 0)
        {

            if (num >= min && num <= max)
            {
                return num;
            }
            else
            {
                printf(lang->errors_menu_char.wrong_number_within, min, max);
                printf("\n");
            }
        }
        else
        {
            printf(lang->errors_menu_char.wrong_number_word, min, max);
            printf("\n");
        }
    }
}
int get_char_within(char item)
{
    char symbol;
    int c;
    int flag = 0;
    int previous = '\n';

    printf("%s: %c\n", lang->misc_menu_char.cur_char, item);
    while (1)
    {

        printf("%s: ", lang->misc_menu_char.select_char);
        while ((c = getchar()) != '\n')
        {
            flag++;
            previous = c;
        }
        if (flag > 1)
        {
            printf("%s\n", lang->errors_menu_char.wrong_symbol);
            flag = 0;
        }
        else
        {
            symbol = previous;
            if (symbol != '\n')
            {
                return symbol;
            }
        }
    }
}

void room_wall_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s| %s: %c\n", lang->set_up_walls_menu_char.horizontal, lang->misc_menu_char.cur_char, set->settings_char.walls_horizontal);
        printf("2) %s| %s: %c\n", lang->set_up_walls_menu_char.vertical, lang->misc_menu_char.cur_char, set->settings_char.walls_vertical);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):

            set->settings_char.walls_horizontal = get_char_within(set->settings_char.walls_horizontal);
            break;
        case (2):
            set->settings_char.walls_vertical = get_char_within(set->settings_char.walls_vertical);
            break;
        case (0):
            dungeon_symbols_settings();
            break;
        default:
            break;
        }
    }
}
void dungeon_symbols_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s| %s: %c\n", lang->set_up_symbols_menu_char.corners, lang->misc_menu_char.cur_char, set->settings_char.corners);
        printf("2) %s\n", lang->set_up_symbols_menu_char.walls);
        printf("3) %s| %s: %c\n", lang->set_up_symbols_menu_char.doors, lang->misc_menu_char.cur_char, set->settings_char.doors);
        printf("4) %s| %s: %c\n", lang->set_up_symbols_menu_char.roads, lang->misc_menu_char.cur_char, set->settings_char.roads);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 4);
        switch (choose)
        {
        case (1):
            set->settings_char.corners = get_char_within(set->settings_char.corners);
            break;
        case (2):
            room_wall_settings();
            break;
        case (3):
            set->settings_char.doors = get_char_within(set->settings_char.doors);
            break;
        case (4):
            set->settings_char.roads = get_char_within(set->settings_char.roads);
            break;
        case (0):
            generate_settings();
            break;
        default:
            break;
        }
    }
}
void dungeon_size_settings()
{
    while (1)
    {
        clear_screen();
        printf("1)  %s| %s: %d\n", lang->set_up_dungeon_size_menu_char.width, lang->misc_menu_char.cur_int, set->settings_int.dungeon_width);
        printf("2)  %s| %s: %d\n", lang->set_up_dungeon_size_menu_char.height, lang->misc_menu_char.cur_int, set->settings_int.dungeon_height);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            set->settings_int.dungeon_width = get_number_within(16, 0);
            break;
        case (2):
            set->settings_int.dungeon_height = get_number_within(8, 0);
            break;
        case (0):
            dungeon_settings();
            break;
        default:
            break;
        }
    }
}

void room_size_width_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s| %s: %d\n", lang->set_up_room_size_width_menu_char.max_width, lang->misc_menu_char.cur_int, set->settings_int.max_room_width);
        printf("2) %s| %s: %d\n", lang->set_up_room_size_width_menu_char.min_width, lang->misc_menu_char.cur_int, set->settings_int.min_room_width);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            set->settings_int.max_room_width = get_number_within(1, 0);
            break;
        case (2):
            set->settings_int.min_room_width = get_number_within(1, 0);
            break;
        case (0):
            room_size_settings();
            break;
        default:
            break;
        }
    }
}
void room_size_height_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s| %s: %d\n", lang->set_up_room_size_height_menu_char.max_height, lang->misc_menu_char.cur_int, set->settings_int.max_room_height);
        printf("2) %s| %s: %d\n", lang->set_up_room_size_height_menu_char.min_height, lang->misc_menu_char.cur_int, set->settings_int.min_room_height);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            set->settings_int.max_room_height = get_number_within(1, 0);
            break;
        case (2):
            set->settings_int.min_room_height = get_number_within(1, 0);
            break;
        case (0):
            room_size_settings();
            break;
        default:
            break;
        }
    }
}
void room_size_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s\n", lang->set_up_room_size_menu_char.width);
        printf("2) %s\n", lang->set_up_room_size_menu_char.height);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            room_size_width_settings();
            break;
        case (2):
            room_size_height_settings();
            break;
        case (0):
            dungeon_settings();
            break;
        default:
            break;
        }
    }
}
void dungeon_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s\n", lang->set_up_dungeon_menu_char.dungeon_size);
        printf("2) %s| %s: %d * %d\n", lang->set_up_dungeon_menu_char.number_cells, lang->misc_menu_char.cur_int, set->settings_int.amount_cells, set->settings_int.amount_cells);
        printf("3) %s\n", lang->set_up_dungeon_menu_char.room_size);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 3);
        switch (choose)
        {
        case (1):
            dungeon_size_settings();
            break;
        case (2):
            set->settings_int.amount_cells = get_number_within(2, 0);
            break;
        case (3):
            room_size_settings();
            break;
        case (0):
            generate_settings();
            break;
        default:
            break;
        }
    }
}
void generate_settings()
{
    while (1)
    {
        clear_screen();
        printf("1) %s\n", lang->set_up_generator_menu_char.set_up_dungeon);
        printf("2) %s\n", lang->set_up_generator_menu_char.customize_symbols);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            dungeon_settings();
            break;
        case (2):
            dungeon_symbols_settings();
            break;
        case (3):
            break;
        case (4):
            break;
        case (0):
            generate_selection();
            break;
        default:
            break;
        }
    }
}

void generate_dangeon(int dungeon_width, int dungeon_height, int amount_cells, int max_room_width, int min_room_width, int max_room_height, int min_room_height, int speed_print,
                      char corners, char walls_horizontal, char walls_vertical, char doors, char roads)
{
    Point *spos = create_point(-1, -1);

    Canvas *cnv = create_canvas(dungeon_width, dungeon_height);
    print_canvas(cnv);

    system("cls");
    printf("\033[s"); // Сохранить позицию курсора

    Rooms *rms = create_rooms(cnv, spos, amount_cells, max_room_width, min_room_width, max_room_height, min_room_height, speed_print, corners, walls_horizontal, walls_vertical);
    create_doors(cnv, rms, spos, doors, roads, speed_print);

    printf("\033[u"); // Восстановить позицию курсора
    int h = cnv->height;
    printf("\033[%dB", h);
    while (1)
    {
        printf("1) %s\n", lang->generate_dangeon_menu_char.regenerate);
        printf("2) %s\n", lang->generate_dangeon_menu_char.change_doors);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            generate_dangeon(set->settings_int.dungeon_width, set->settings_int.dungeon_height, set->settings_int.amount_cells, set->settings_int.max_room_width, set->settings_int.min_room_width, set->settings_int.max_room_height, set->settings_int.min_room_height, set->settings_int.speed_print, set->settings_char.corners, set->settings_char.walls_horizontal, set->settings_char.walls_vertical, set->settings_char.doors, set->settings_char.roads);
            break;
        case (2):
            system("cls");
            printf("\033[s"); // Сохранить позицию курсора

            clear_canvas(cnv);
            put_rooms_in_canvas(cnv, rms, set->settings_char.corners, set->settings_char.walls_horizontal, set->settings_char.walls_vertical, set->settings_int.speed_print);
            int x = rand_num_within(0, rms->cols - 1);
            int y = rand_num_within(0, rms->cols - 1);
            spos->x = x;
            spos->y = y;
            create_doors(cnv, rms, spos, set->settings_char.doors, set->settings_char.roads, set->settings_int.speed_print);

            printf("\033[u"); // Восстановить позицию курсора
            int h = cnv->height;
            printf("\033[%dB", h);
            break;
        case (3):
            break;
        case (0):
            generate_selection();
            break;
        default:
            break;
        }
    }
}

void generate_selection()
{
    while (1)
    {
        clear_screen();
        printf("%s\n", lang->dungeon_generator_menu_char.title);
        printf("1) %s\n", lang->dungeon_generator_menu_char.generate);
        printf("2) %s\n", lang->dungeon_generator_menu_char.set_up_generator);
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 3);
        switch (choose)
        {
        case (1):
            generate_dangeon(set->settings_int.dungeon_width, set->settings_int.dungeon_height, set->settings_int.amount_cells, set->settings_int.max_room_width, set->settings_int.min_room_width, set->settings_int.max_room_height, set->settings_int.min_room_height, set->settings_int.speed_print, set->settings_char.corners, set->settings_char.walls_horizontal, set->settings_char.walls_vertical, set->settings_char.doors, set->settings_char.roads);
            break;
        case (2):
            generate_settings();
            break;
        case (0):
            main_menu();
            break;
        default:
            break;
        }
    }
}

void language_selection()
{
    while (1)
    {
        clear_screen();
        printf("%s\n", lang->main_menu_char.dungeon_generator);
        printf("1) English\n");
        printf("2) Русский\n");
        printf("0) %s\n", lang->misc_menu_char.back);
        printf("\n");
        int choose = get_number_within(0, 2);
        switch (choose)
        {
        case (1):
            lang = &en;
            break;
        case (2):
            lang = &ru;
            break;
        case (0):
            main_menu();
            break;
        default:
            break;
        }
    }
}

void main_menu()
{
    while (1)
    {
        clear_screen();
        printf("%s\n", lang->main_menu_char.dungeon_generator);
        printf("1) %s\n", lang->main_menu_char.generate_dungeon);
        printf("2) %s\n", lang->main_menu_char.select_language);
        printf("3) %s| %s: %d\n", lang->main_menu_char.speed_print, lang->misc_menu_char.cur_int, set->settings_int.speed_print);
        printf("0) %s\n", lang->main_menu_char.exit);
        printf("\n");
        int choose = get_number_within(0, 3);
        switch (choose)
        {
        case (1):
            generate_selection();
            break;
        case (2):
            language_selection();
            break;
        case (3):
            set->settings_int.speed_print = get_number_within(0, 0);
            break;
        case (0):
            exit(0);
            break;
        default:
            break;
        }
    }
}

void START_PROGRAM()
{
    system("chcp 65001 > nul");
    enable_ansi();
    srand(time(NULL));
    main_menu();
}

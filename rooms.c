#include "dangen.h"

/*cells work*/
Cells *create_cells(Canvas *cnv, int cols)
{
    Cells *cls = (Cells *)(malloc(sizeof(Cells))); // выделяем память под структуру
    cls->cell_height = cnv->height / cols;         // размер клеток
    cls->cell_width = cnv->width / cols;
    cls->cols = cols; // колличество
    cls->rows = cols;

    cls->grid = (Cell **)(malloc(cls->cols * sizeof(Cell *))); // создаём массив из указателей на строки клеток
    for (int i = 0; i < cls->cols; i++)
    {
        cls->grid[i] = (Cell *)(malloc(cls->cols * sizeof(Cell))); // выделяем память на клетки
        for (int j = 0; j < cls->cols; j++)
        {
            int x = i * cls->cell_width;
            int y = j * cls->cell_height;
            cls->grid[i][j].top_left = (Point){x, y}; // проходимся по каждой клетке и определяем точку начала слетки
        }
    }
    return cls;
}

/*room work*/
Room *create_room(Point **pt_room_arr, int size)
{
    Room *rm = malloc(sizeof(Room));

    rm->pos_corners = pt_room_arr;
    rm->corner_count = size;
    rm->doors = (int *)malloc(4 * sizeof(int));

    return rm;
}

Point **create_rectangle_point_arr(Point *pt, int cell_width, int cell_height,
                                   int max_room_width, int min_room_width,
                                   int max_room_height, int min_room_height)
{
    Point *top_left_room_pt = rand_point_within_cell_with_buffer_zone(pt, cell_width, cell_height);
    if (top_left_room_pt == NULL)
        return NULL;

    Point **corners = malloc(4 * sizeof(Point *));
    if (corners == NULL)
    {
        free_point(top_left_room_pt);
        return NULL;
    }

    int increment_x = min_room_width + rand() % (max_room_width - min_room_width + 1);
    int increment_y = min_room_height + rand() % (max_room_height - min_room_height + 1);

    int max_width_cell = pt->x + cell_width - top_left_room_pt->x;
    int max_height_cell = pt->y + cell_height - top_left_room_pt->y;

    if (increment_x >= max_width_cell)
        increment_x = max_width_cell - 1;
    if (increment_y >= max_height_cell)
        increment_y = max_height_cell - 1;

    if (increment_x < 1)
        increment_x = 1;
    if (increment_y < 1)
        increment_y = 1;

    int dx[] = {1, 0, -1, 0};
    int dy[] = {0, 1, 0, -1};

    corners[0] = top_left_room_pt;

    for (int i = 0; i < 3; i++)
    {
        int x = increment_x * dx[i] + corners[i]->x;
        int y = increment_y * dy[i] + corners[i]->y;
        corners[i + 1] = create_point(x, y);

        if (corners[i + 1] == NULL)
        {
            for (int j = 0; j <= i; j++)
                free_point(corners[j]);
            free(corners);
            return NULL;
        }
    }

    return corners;
}

/*rooms work*/
Rooms *create_struct_rooms(int size_x, int size_y)
{
    Rooms *rms = malloc(sizeof(Rooms));
    rms->cols = size_x;
    rms->rows = size_y;
    rms->grid = (Room ***)(malloc(size_x * sizeof(Room **)));
    for (int i = 0; i < size_x; i++)
    {
        rms->grid[i] = (Room **)(malloc)(size_y * sizeof(Room *));
    }
    return rms;
}

Rooms *create_xy_rooms(Rooms *rms, Room **rm_arr)
{
    int k = 0;
    for (int x = 0; x < rms->cols; x++)
    {
        for (int y = 0; y < rms->rows; y++)
        {
            rms->grid[x][y] = rm_arr[k++];
        }
    }
    return rms;
}
Room **create_rectangle_rooms_arr(Point **rm_pts_arr, int cell_amount,
                                  int cell_width, int cell_height,
                                  int max_room_width, int min_room_width,
                                  int max_room_height, int min_room_height)
{
    Room **rm_arr = malloc(cell_amount * sizeof(Room *));
        return NULL;

    for (int i = 0; i < cell_amount; i++)
    {
        Point **rm_pt = create_rectangle_point_arr(rm_pts_arr[i], cell_width, cell_height,
                                                   max_room_width, min_room_width,
                                                   max_room_height, min_room_height);
        if (rm_pt == NULL)
        {
            rm_arr[i] = NULL;
            continue;
        }
        rm_arr[i] = create_room(rm_pt, 4);
    }
    return rm_arr;
}

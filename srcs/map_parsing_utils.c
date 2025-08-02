#include "so_long.h"

void scan_map_elements(t_map *map)
{
    // ... il tuo codice esistente che conta p_count, c_count, e_count ...
    
    // AGGIUNGI alla fine della funzione:
    map->total_collect = map->c_count;  // Usa il c_count che hai già contato
    map->player.collected = 0;
    map->player.moves = 0;
    
    // E trova la posizione del player
    int y = 0;
    int x;
    while (y < map->height)
    {
        x = 0;
        while (x < map->width)
        {
            if (map->grid[y][x] == 'P')
            {
                map->player.x = x;
                map->player.y = y;
                return ;
            }
            x++;
        }
        y++;
    }
}

void init_map_counters(t_map *map)
{
    map->p_count = 0;
    map->c_count = 0;
    map->e_count = 0;
    map->invalid = 0;
}

void count_map_element(t_map *map, char ch)
{
    if (ch == 'P')
        map->p_count++;
    else if (ch == 'C')
        map->c_count++;
    else if (ch == 'E')
        map->e_count++;
    else if (ch != '0' && ch != '1')
        map->invalid = 1;
}
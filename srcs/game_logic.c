#include "so_long.h"

/*
int	keypress(int keycode, t_data *data)
{
	ft_printf("KEY pressed: %d\n", keycode);
	if (keycode == XK_Escape)
		destroy_win(data);
	else if (keycode == XK_Up || keycode == 65362)
		try_move(data, 0, -1);
	else if (keycode == XK_Down || keycode == 65364)
		try_move(data, 0, 1);
	else if (keycode == XK_Left || keycode == 65361)
		try_move(data, -1, 0);
	else if (keycode == XK_Right || keycode == 65363)
		try_move(data, 1, 0);
	return (0);
}

void	try_move(t_data *data, int dx, int dy)
{
	int	new_x = data->map.player.x + dx;
	int	new_y = data->map.player.y + dy;

	if (!is_valid_move(data, new_x, new_y))
	{
        ft_printf(" → blocked by wall/border\n");
        return;
    }
	update_player_position(data, new_x, new_y);
	handle_tile_effects(data, new_x, new_y);
	ft_printf(" → moved! now at (%d,%d). Moves=%d Collected=%d/%d\n",
              new_x, new_y, data->map.player.moves, 
              data->map.player.collected, data->map.total_collect);
	render_map(data);
}

int	is_valid_move(t_data *data, int x, int y)
{
	if (x < 0 || x >= data->map.width || y < 0 || y >= data->map.height)
		return (0);
	if (data->map.grid[y][x] == '1')
		return (0);
	return (1);
}

void	handle_tile_effects(t_data *data, int x, int y)
{
	char	tile;

	tile = data->map.grid[y][x];
	if (tile == 'C')
	{
		data->map.player.collected++;
		data->map.grid[y][x] = '0';
	}
	else if (tile == 'E' && data->map.player.collected == data->map.total_collect)
	{
		ft_printf("\rYou won in %d moves!\n", ++data->map.player.moves);
		destroy_win(data);
	}
}

void update_player_position(t_data *data, int x, int y)
{
    int old_x = data->map.player.x;
    int old_y = data->map.player.y;
    
    char old_tile = data->map.grid[old_y][old_x];
    if (old_tile == 'P')
        data->map.grid[old_y][old_x] = '0'; 
    render_tile(data, old_y, old_x);
    data->map.player.x = x;
    data->map.player.y = y;
    data->map.player.moves++;
    render_tile(data, y, x);
    ft_printf("Moves: %d\n", data->map.player.moves);
}
	*/

static void try_move(t_data *data, int new_x, int new_y)
{
    char next_tile;
    
    if (new_x < 0 || new_x >= data->map.width
        || new_y < 0 || new_y >= data->map.height)
        return ;
    next_tile = data->map.grid[new_y][new_x];
    if (next_tile == '1')
        return ;
    if (next_tile == 'C')
    {
        data->map.player.collected++;
        data->map.grid[new_y][new_x] = '0';
    }
    if (next_tile == 'E' && data->map.player.collected == data->map.total_collect)
    {
        ft_printf("\rYou won in %d moves!\n", ++data->map.player.moves);
        destroy_win(data);
        return ;
    }
    data->map.grid[data->map.player.y][data->map.player.x] = '0';
    data->map.player.x = new_x;
    data->map.player.y = new_y;
    data->map.grid[new_y][new_x] = 'P';
    data->map.player.moves++;
    render_map(data);
}

// 2. CORREGGI keypress (norma 42)
int keypress(int keycode, t_data *data)
{
    if (keycode == XK_Escape)
        destroy_win(data);
    else if (keycode == 65362)
        try_move(data, data->map.player.x, data->map.player.y - 1);
    else if (keycode == 65364)
        try_move(data, data->map.player.x, data->map.player.y + 1);
    else if (keycode == 65361)
        try_move(data, data->map.player.x - 1, data->map.player.y);
    else if (keycode == 65363)
        try_move(data, data->map.player.x + 1, data->map.player.y);
    return (0);
}

// 3. CORREGGI render_tile (sotto 25 linee)


// 4. AGGIUNGI questa per contare collectibles (norma 4




#include "so_long.h"

void	init_images(t_data *data)
{
	int	w;
	int	h;

	data->person.image = mlx_xpm_file_to_image(data->ptr, "assets/person.xpm", &w, &h);
	data->apple.image = mlx_xpm_file_to_image(data->ptr, "assets/apple.xpm", &w, &h);
	data->grass.image = mlx_xpm_file_to_image(data->ptr, "assets/grass.xpm", &w, &h);
	data->house.image = mlx_xpm_file_to_image(data->ptr, "assets/house.xpm", &w, &h);
	data->tree.image = mlx_xpm_file_to_image(data->ptr, "assets/tree.xpm", &w, &h);
}

void	render_map(t_data *data)
{
	int	row;
	int	col;

	row = 0;
	while (row < data->map.height)
	{
		col = 0;
		while (col < data->map.width)
		{
			render_tile(data, row, col);
			col++;
		}
		row++;
	}
}

void render_tile(t_data *data, int y, int x)
{
    char tile = data->map.grid[y][x];
    
    mlx_put_image_to_window(data->ptr, data->win, data->grass.image, 
                           x * TILE, y * TILE);
    if (tile == '1')
        mlx_put_image_to_window(data->ptr, data->win, data->tree.image, 
                               x * TILE, y * TILE);
    else if (tile == 'C')
        mlx_put_image_to_window(data->ptr, data->win, data->apple.image, 
                               x * TILE, y * TILE);
    else if (tile == 'E')
        mlx_put_image_to_window(data->ptr, data->win, data->house.image, 
                               x * TILE, y * TILE);
    else if (tile == 'P')
        mlx_put_image_to_window(data->ptr, data->win, data->person.image, 
                               x * TILE, y * TILE);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfranca <gfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 11:33:26 by gfranca           #+#    #+#             */
/*   Updated: 2026/04/17 11:33:28 by gfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft.h"

int	main(int ac, char **av)
{
	char	buffer[32768];
	int		fd;

	if (ac == 1)
	{
		ft_putstr(2, "File name missing.\n");
		return (0);
	}
	if (ac > 2)
	{
		ft_putstr(2, "Too many arguments.\n");
		return (0);
	}
	fd = open(av[1], O_RDONLY);
	if (fd != 3)
	{
		ft_putstr(2, "Cannot read file.\n");
		return (0);
	}
	read(fd, buffer, 32768);
	ft_putstr(1, buffer);
	return (0);
}

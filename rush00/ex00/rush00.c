/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csilasom <csilasom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 15:37:14 by csilasom          #+#    #+#             */
/*   Updated: 2026/11/14 15:58:23 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

int	ft_error_handler(int x, int y)
{
	if (x <= 0 || y <= 0)
	{
		write(1, "Input Error.", 12);
		return (0);
	}
	return (1);
}

void	helper_rush(int x, int y, int i_r, int i_c)
{
	if ((i_r == 1 && i_c == 1) || (i_r == x && i_c == y))
	{
		ft_putchar('o');
	}
	else if ((i_r == 1 && i_c == y) || (i_r == x && i_c == 1))
	{
		ft_putchar('o');
	}
	else if (i_c == 1 || i_c == y)
	{
		ft_putchar('-');
	}
	else if (i_r == 1 || i_r == x)
	{
		ft_putchar('|');
	}
	else
	{
		ft_putchar(' ');
	}
	if (i_r == x)
	{
		ft_putchar('\n');
	}
}

void	rush(int x, int y)
{
	int	i_c;
	int	i_r;

	i_c = 1;
	if (ft_error_handler(x, y))
	{
		while (i_c <= y)
		{
			i_r = 1;
			while (i_r <= x)
			{
				helper_rush(x, y, i_r, i_c);
				i_r++;
			}
			i_c++;
		}
	}
	else
	{
		return ;
	}
}

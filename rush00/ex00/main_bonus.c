/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbennett <dbennett@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 13:40:13 by dbennett          #+#    #+#             */
/*   Updated: 2026/11/14 15:41:47 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush(int x, int y);
// void rush00(int x,int y);
// void rush01(int x,int y);
// void rush02(int x,int y);
// void rush03(int x,int y);

int	error_handler(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 48 || str[i] > 58)
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int	ft_atoi(char *str)
{
	int	i;
	int	sum;

	sum = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 9 && str[i] <= 13)
		{
			i++;
		}
		sum = sum * 10 + (str[i] - '0');
		i++;
	}
	return (sum);
}

int	main(int argc, char *argv[])
{
	int	x;
	int	y;

	if (argc == 1 || argc > 3 || argc == 2)
	{
		write(1, "Input Error.", 12);
	}
	if (argc == 3)
	{
		if (error_handler(argv[1]) || error_handler(argv[2]))
		{
			x = ft_atoi(argv[1]);
			y = ft_atoi(argv[2]);
			rush(x, y);
		}
		else
		{
			write(1, "Input Error.", 12);
		}
		return (0);
	}
}

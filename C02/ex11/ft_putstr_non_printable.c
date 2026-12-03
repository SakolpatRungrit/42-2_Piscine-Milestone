/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 11:58:15 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/17 15:12:20 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_hexconvert(char c)
{
	char	*hex_lookup;

	hex_lookup = "0123456789abcdef";
	ft_putchar(hex_lookup[c / 16]);
	ft_putchar(hex_lookup[c % 16]);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < ' ' || str[i] == 127)
		{
			ft_putchar('\\');
			ft_hexconvert(str[i]);
		}
		else
		{
			ft_putchar(str[i]);
		}
		i++;
	}
}

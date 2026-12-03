/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:15:49 by sakrungr          #+#    #+#             */
/*   Updated: 2026/12/01 13:21:01 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int lenght, int (*f)(int))
{
	int	*proxy;
	int	i;

	i = 0;
	proxy = (int *)malloc(sizeof(int) * lenght);
	while (i < lenght)
	{
		proxy[i] = (f)(tab[i]);
		i++;
	}
	return (proxy);
}

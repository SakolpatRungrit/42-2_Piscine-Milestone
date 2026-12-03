/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:44:14 by sakrungr          #+#    #+#             */
/*   Updated: 2026/12/01 15:07:26 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	asc;
	int	dec;

	asc = 0;
	dec = 0;
	i = 0;
	while (i < length - 1)
	{
		if (((*f)(tab[i], tab[i + 1])) <= 0)
			asc++;
		if (((*f)(tab[i], tab[i + 1])) >= 0)
			dec++;
		i++;
	}
	if (asc == i || dec == i)
		return (1);
	return (0);
}

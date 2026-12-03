/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:34:45 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/12 17:50:13 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	index;
	int	s_index;

	index = 0;
	while (index < size)
	{
		s_index = 0;
		while (s_index < size - 1 - index)
		{
			if (tab[s_index] > tab[s_index + 1])
			{
				ft_swap(&tab[s_index], &tab[s_index + 1]);
			}
			else
			{
				s_index++;
			}
		}
		index++;
	}
}

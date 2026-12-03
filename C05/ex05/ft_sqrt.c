/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 23:51:40 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/19 23:59:46 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	sqr;

	sqr = 0;
	if (nb < 0)
		return (0);
	while ((sqr * sqr) < nb && sqr <= 46340)
		sqr++;
	if ((sqr * sqr) == nb)
		return (sqr);
	return (0);
}

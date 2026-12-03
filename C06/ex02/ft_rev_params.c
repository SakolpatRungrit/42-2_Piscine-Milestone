/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:43:58 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/22 16:53:00 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	s_i;

	i = argc - 1;
	if (argc == 1)
		return (0);
	while (i > 0)
	{
		s_i = 0;
		while (argv[i][s_i] != '\0')
		{
			write(1, &argv[i][s_i], 1);
			s_i++;
		}
		write(1, "\n", 1);
		i--;
	}
	return (0);
}

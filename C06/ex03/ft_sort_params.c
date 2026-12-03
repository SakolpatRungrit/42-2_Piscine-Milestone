/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:27:13 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/22 19:01:47 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *arr1, char *arr2)
{
	int	i;

	i = 0;
	while (arr1[i] == arr2[i] && arr1[i] != '\0')
	{
		i++;
	}
	return (arr1[i] - arr2[i]);
}

void	ft_print_arg(int count, char **str)
{
	int	i;
	int	s_i;

	i = 1;
	while (i < count)
	{
		s_i = 0;
		while (str[i][s_i] != '\0')
		{
			write(1, &str[i][s_i], 1);
			s_i++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	int		s_i;
	char	*tmp;

	i = 1;
	if (argc == 1)
		return (0);
	while (i < argc)
	{
		s_i = 1;
		while (s_i < argc)
		{
			if (ft_strcmp(argv[i], argv[s_i]) < 0)
			{
				tmp = argv[i];
				argv[i] = argv[s_i];
				argv[s_i] = tmp;
			}
			s_i++;
		}
		i++;
	}
	ft_print_arg(argc, argv);
}

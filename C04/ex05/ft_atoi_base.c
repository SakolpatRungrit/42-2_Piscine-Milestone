/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:38:21 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/19 14:33:34 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_base_validation(char *base)
{
	int	i;
	int	s_i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] <= 32 || base[i] > 126)
			return (0);
		if (base[i] == '-' || base[i] == '+')
			return (0);
		s_i = i + 1;
		while (base[s_i])
		{
			if (base[i] == base[s_i])
				return (0);
			s_i++;
		}
		i++;
	}
	if (i <= 1)
		return (0);
	return (i);
}

int	ft_get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	base_i;
	int	sum;

	sign = 1;
	i = 0;
	sum = 0;
	base_i = ft_base_validation(base);
	if (base_i == 0)
		return (0);
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (ft_get_index(str[i], base) != -1)
	{
		sum = sum * base_i + ft_get_index(str[i], base);
		i++;
	}
	return (sum * sign);
}

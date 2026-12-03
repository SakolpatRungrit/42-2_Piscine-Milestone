/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 22:12:07 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/15 23:33:37 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	s_i;

	i = 0;
	s_i = 0;
	while (dest[i] != '\0')
		i++;
	while (src[s_i] != '\0')
	{
		dest[i + s_i] = src[s_i];
		s_i++;
	}
	dest[i + s_i] = '\0';
	return (dest);
}

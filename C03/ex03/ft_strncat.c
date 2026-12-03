/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakrungr <sakrungr@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 23:38:35 by sakrungr          #+#    #+#             */
/*   Updated: 2026/11/16 01:15:32 by sakrungr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	s_i;

	i = 0;
	s_i = 0;
	while (dest[i] != '\0')
		i++;
	while (src[s_i] != '\0' && s_i < nb)
	{
		dest[i + s_i] = src[s_i];
		s_i++;
	}
	dest[i + s_i] = '\0';
	return (dest);
}

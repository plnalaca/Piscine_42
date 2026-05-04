/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/06 15:23:07 by palaca            #+#    #+#             */
/*   Updated: 2024/02/11 14:39:36 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	f;

	i = 0;
	f = 0;
	while (dest[i] != '\0')
		i++;
	while (f < nb && src[f] != '\0')
	{
		dest[i + f] = src[f];
		f++;
	}
	dest[i + f] = '\0';
	return (dest);
}

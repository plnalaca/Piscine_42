/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/14 03:48:55 by palaca            #+#    #+#             */
/*   Updated: 2024/02/14 11:18:30 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*dup;

	if (min >= max)
	{
		return (NULL);
	}
	i = max - min;
	dup = (int *)malloc(sizeof(int *) * (i));
	if (dup == NULL)
		return (NULL);
	i = 0;
	while (max > min)
	{
		dup[i] = min;
		min++;
		i++;
	}
	return (dup);
}

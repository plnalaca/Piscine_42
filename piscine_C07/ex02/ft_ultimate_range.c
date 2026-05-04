/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/14 04:13:28 by palaca            #+#    #+#             */
/*   Updated: 2024/02/14 11:18:15 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*dup;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	i = max - min;
	dup = (int *)malloc(sizeof(int *) * (i));
	if (dup == NULL)
	{
		*range = NULL;
		return (-1);
	}
	*range = dup;
	i = 0;
	while (max > min)
	{
		dup[i] = min;
		min++;
		i++;
	}
	return (i);
}

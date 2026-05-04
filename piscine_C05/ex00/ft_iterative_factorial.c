/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 08:49:43 by palaca            #+#    #+#             */
/*   Updated: 2024/02/12 09:20:01 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	unsigned int	snc;

	snc = 1;
	while (nb > 0)
	{
		snc = nb * snc;
		nb--;
	}
	if (nb < 0)
	{
		return (0);
	}
	return (snc);
}

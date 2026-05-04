/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 09:07:10 by palaca            #+#    #+#             */
/*   Updated: 2024/02/12 17:12:52 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	unsigned int	snc;

	snc = 1;
	if (nb > 0)
	{
		snc = nb * ft_recursive_factorial(nb - 1);
		nb--;
	}
	else if (nb < 0)
	{
		return (0);
	}
	return (snc);
}

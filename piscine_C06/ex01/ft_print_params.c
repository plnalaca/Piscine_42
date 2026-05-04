/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 03:12:33 by palaca            #+#    #+#             */
/*   Updated: 2024/02/13 18:25:05 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_puthchar(char c)
{
	write(1, &c, 1);
}

int	main(int argc, char *argv[])
{
	int	i;
	int	v;

	v = 1;
	if (argc > 1)
	{
		while (argc > v)
		{
			i = 0;
			while (argv[v][i] != '\0')
			{
				ft_puthchar(argv[v][i]);
				i++;
			}
			ft_puthchar('\n');
			v++;
		}
	}
	return (0);
}

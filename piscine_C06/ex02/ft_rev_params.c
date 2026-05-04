/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <pln.alaca21@gmail.com>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 03:26:28 by palaca            #+#    #+#             */
/*   Updated: 2024/02/13 14:12:17 by palaca           ###   ########.fr       */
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

	if (argc > 1)
	{
		while (argc > 1)
		{
			v = argc - 1;
			i = 0;
			while (argv[v][i] != '\0')
			{
				ft_puthchar(argv[v][i]);
				i++;
			}
			ft_puthchar('\n');
			argc--;
		}
	}
	return (0);
}

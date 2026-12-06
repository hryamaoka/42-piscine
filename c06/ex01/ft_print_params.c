/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 01:14:02 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/21 01:34:09 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

int	main(int argc, char **argv)
{
	int	cnt;
	int	i;

	cnt = 1;
	while (cnt < argc)
	{
		i = 0;
		while (argv[cnt][i] != '\0')
		{
			ft_putchar(argv[cnt][i]);
			i++;
		}
		ft_putchar('\n');
		cnt++;
	}
	return (0);
}

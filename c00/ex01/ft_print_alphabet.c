/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 14:32:33 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/13 21:26:44 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	alphabet;

	alphabet = 'a';
	while ('z' >= alphabet)
	{
		write(1, &alphabet, 1);
		alphabet++;
	}
}

// int	main(void)
// {
// 	ft_print_alphabet();
// 	return (0);
// }

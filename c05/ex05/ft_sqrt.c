/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 00:56:39 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/22 21:01:44 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	sqrt_number;
	int	max_sqrt_int_max;

	if (nb < 1)
		return (0);
	else if (nb == 1)
		return (1);
	sqrt_number = 2;
	max_sqrt_int_max = 46340;
	if (1 < nb)
	{
		while (sqrt_number * sqrt_number <= nb)
		{
			if (sqrt_number * sqrt_number == nb)
			{
				return (sqrt_number);
			}
			sqrt_number++;
			if (sqrt_number > max_sqrt_int_max)
				break ;
		}
	}
	return (0);
}

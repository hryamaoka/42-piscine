/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 20:02:51 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/24 00:32:12 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		size;
	int		i;
	int		*buf;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	buf = malloc(size * sizeof(int));
	if (buf == NULL)
	{
		*range = NULL;
		return (-1);
	}
	*range = buf;
	i = 0;
	while (i < size)
	{
		buf[i] = min + i;
		i++;
	}
	return (size);
}

// #include <stdio.h>
// int		main(void)
// {
// 	int	min;
// 	int	max;
// 	int	*tab;
// 	int	size;
// 	int	i = 0;

// 	min = 5;
// 	max = 10;
// 	size = ft_ultimate_range(&tab, min, max);
// 	while(i < size)
// 	{
// 		printf("%d  ", tab[i]);
// 		i++;
// 	}

// }
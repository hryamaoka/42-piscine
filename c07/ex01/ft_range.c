/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 20:01:35 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/24 00:24:59 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		size;
	int		i;
	int		*buf;

	if (min >= max)
		return (0);
	size = max - min;
	buf = (int *)malloc(size * sizeof(int));
	if (buf == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		buf[i] = min + i;
		i++;
	}
	return (buf);
}

// #include <stdio.h>
// int		main(void)
// {
// 	int	min;
// 	int	max;
// 	int	*tab;
// 	int	i = 0;
// 	int	size;

// 	min = 5;
// 	max = 10;
// 	size = max - min;
// 	tab = ft_range(min, max);
// 	while(i < size)
// 	{
// 		printf("%d  ", tab[i]);
// 		i++;
// 	}

// }
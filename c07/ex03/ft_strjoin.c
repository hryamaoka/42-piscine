/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 20:09:30 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/28 03:38:19 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	ft_strcat(char *dest, char *src)
{
	while (*dest != '\0')
		dest++;
	while (*src != '\0')
		*dest++ = *src++;
	*dest = '\0';
}

int	ft_sum_length(char **strs, int size, int sep_length)
{
	int	full_length;
	int	i;

	full_length = 0;
	i = 0;
	while (i < size)
	{
		full_length += ft_strlen(strs[i]);
		full_length += sep_length;
		i++;
	}
	full_length -= sep_length;
	return (full_length);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		full_length;
	int		i;
	char	*strjoin_ptr;

	if (size == 0)
		return ((char *)malloc(sizeof(char)));
	full_length = ft_sum_length(strs, size, ft_strlen(sep));
	strjoin_ptr = (char *)malloc((full_length + 1) * sizeof(char));
	if (strjoin_ptr == NULL)
		return (NULL);
	i = 0;
	strjoin_ptr[0] = '\0';
	while (i < size)
	{
		ft_strcat(strjoin_ptr, strs[i]);
		if (i < size - 1)
			ft_strcat(strjoin_ptr, sep);
		i++;
	}
	strjoin_ptr[full_length] = '\0';
	return (strjoin_ptr);
}

// int	main(void)
// {
// 	char	**strs;
// 	char	*separator;
// 	char	*result;
// 	int		size;

// 	size = 3;
// 	strs = (char **)malloc(3 * sizeof(char *));
// 	strs[0] = (char *)malloc(sizeof(char) * 1 + 1);
// 	strs[1] = (char *)malloc(sizeof(char) * 1 + 1);
// 	strs[2] = (char *)malloc(sizeof(char) * 1 + 1);
// 	strs[0] = "H";
// 	strs[1] = "W";
// 	strs[2] = "y";
// 	separator = "4";
// 	result = ft_strjoin(size, strs, separator);
// 	printf("%s$\n", result);
// 	free(result);
// 	return (0);
// }

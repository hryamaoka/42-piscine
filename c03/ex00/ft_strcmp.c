/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/16 20:48:09 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/28 03:28:19 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

// int	ft_strcmp(char *s1, char *s2);

// int	main(void)
// {
// 	printf("%d\n", ft_strcmp("Hello", "Hello"));
// 	printf("%d\n", ft_strcmp("He1llo", "He2llo"));
// 	printf("%d\n", ft_strcmp("He2llo", "He1llo"));
// }

int	ft_strcmp(char *s1, char *s2)
{
	while ('\0' != *s1 || '\0' != *s2)
	{
		if (*s1 < *s2)
			return (-1);
		else if (*s2 < *s1)
			return (1);
		s1++;
		s2++;
	}
	return (0);
}


int	ft_strcmp(char *s1, char *s2)
{
	while ('\0' != *s1 || '\0' != *s2)
	{
		if (*s1 != *s2)
			return (*s1 - *s2);
		s1++;
		s2++;
	}
	return (0);
}
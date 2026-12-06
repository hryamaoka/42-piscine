/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/16 21:48:55 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/20 01:25:34 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

// int	ft_strncmp(char *s1, char *s2, unsigned int n);

// int	main(void)
// {
// 	printf("%d\n", ft_strncmp("Hello", "HelloWorld", 8));
// 	printf("%d\n", ft_strncmp("HelloA", "HelloB", 5));
// 	printf("%d\n", ft_strncmp("He1llo", "He2llo", 3));
// 	printf("%d\n", ft_strncmp("He2llo", "He1llo", 4));
// }

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (('\0' != s1[i] || '\0' != s2[i]) && i < n)
	{
		if (s1[i] < s2[i])
		{
			return (-1);
		}
		else if (s2[i] < s1[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

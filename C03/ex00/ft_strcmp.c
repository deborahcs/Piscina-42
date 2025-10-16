/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 10:09:10 by decabral          #+#    #+#             */
/*   Updated: 2025/08/14 10:10:19 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2 && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}
/*#include <stdio.h>
int	main(void)
{
	char str1[] = "Cat";
	char str2[] = "Cat";
	char str3[] = "Dog";
	
	printf("Cat and Cat are equals: %d\n", ft_strcmp(str1, str2));
	printf("Cat and Dog arent equals and 'C'at 
	comes 1°: %d\n", ft_strcmp(str1, str3));
	printf("Dog and Cat arent equals and 'D'og 
	comes after: %d\n", ft_strcmp(str3, str1));
}*/

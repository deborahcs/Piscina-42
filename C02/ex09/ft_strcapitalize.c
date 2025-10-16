/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 09:07:59 by decabral          #+#    #+#             */
/*   Updated: 2025/08/13 11:49:54 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (i == 0 && str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
			else if (str[i - 1] >= 32 && str[i - 1] <= 47
				&& str[i - 1] >= 48 && str[i - 1] <= 64
				&& str[i] >= 'a' && str[i] <= 'z')
				str[i] -= 32;
		else
		{	
			if (str[i] >= 'A' && str[i] <= 'Z')
				str[i] += 32;
		}
		i++;
	}
	return (str);
}
#include <stdio.h>
int	main(void)
{
	char	str[] = "hi, how are you? 42words forty-two; fifty+and+one";

	printf("%s ", ft_strcapitalize(str));
}

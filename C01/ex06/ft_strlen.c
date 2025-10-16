/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 10:06:27 by decabral          #+#    #+#             */
/*   Updated: 2025/08/10 10:18:39 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str [i] != '\0')
			count++;
		i++;
	}
	return (count);
}
/*int	main()
{
	char	*str = "Hello, World";
	
	int	len;

	len = ft_strlen(str);
	printf("The string is '%s' and the count of chars is %d\n", str, len);
	
}*/

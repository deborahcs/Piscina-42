/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 11:17:43 by decabral          #+#    #+#             */
/*   Updated: 2025/08/17 11:31:51 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{	
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		i++;
		count++;
	}
	return (count);
}
/*#include <stdio.h>
int	main(void)
{
	char	*str = "Hello";

	printf("The string is '%s' and the count 
	of chars is %d\n", str, ft_strlen(str));
}*/

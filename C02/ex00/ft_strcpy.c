/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 09:48:02 by decabral          #+#    #+#             */
/*   Updated: 2025/08/12 09:45:40 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*int	main(void)

	
	char	src[] = "cat";
	char	dest[5] = "dog";

	printf("My destination was = %s\n", dest);

	ft_strcpy(dest, src);
	printf("Now has the name from my source = %s , destination = %s", dest, src);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 11:55:32 by decabral          #+#    #+#             */
/*   Updated: 2025/08/17 12:11:38 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	long int	num;
	char		c;

	num = nb;
	if (num < 0)
	{		
		write(1, "-", 1);
		num *= -1;
	}
	if (num >= 0 && num <= 9)
	{	
		c = num + '0';
		write(1, &c, 1);
	}
	if (num > 9)
	{
		ft_putnbr(num / 10);
		ft_putnbr(num % 10);
	}
}
/*#include <stdio.h>
#include <stdlib.h>
int	main(int argc, char *argv[])
{
	ft_putnbr(atoi(argv[1]));
	
	if (argc > 2)
	{
		printf("Too many arguments. Ignoring extras..");
	}
}*/

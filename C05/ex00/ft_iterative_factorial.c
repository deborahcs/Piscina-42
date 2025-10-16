/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 11:21:23 by decabral          #+#    #+#             */
/*   Updated: 2025/08/19 11:21:59 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = nb;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	while (nb > 1)
	{
		result = result * (nb - 1);
		nb--;
	}
	return (result);
}
/*#include <stdio.h>
int	main(void)
{
	printf("10! = %d\n", ft_iterative_factorial(10));
    	printf("0! = %d\n", ft_iterative_factorial(0));
   	printf("-5! = %d\n", ft_iterative_factorial(-5));
}*/

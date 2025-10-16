/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:04:15 by decabral          #+#    #+#             */
/*   Updated: 2025/08/19 12:20:12 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	int	i;

	i = nb;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	i = i * ft_recursive_factorial(nb - 1);
	return (i);
}
/*#include <stdio.h>
int	main(void)
{
	printf("10! = %d\n", ft_recursive_factorial(10));
	printf("0! = %d\n", ft_recursive_factorial(0));
	printf("-5! = %d\n", ft_recursive_factorial(-5));
}*/

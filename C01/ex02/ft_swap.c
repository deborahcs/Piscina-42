/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 09:06:43 by decabral          #+#    #+#             */
/*   Updated: 2025/08/07 11:21:07 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/
void	ft_swap(int *a, int *b)
{	
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*int	main(void)
{	
	int	a;
	int	b;

	a = 1;
	b = 2; 
	
	printf("Before, A = %d and B = %d\n", a, b); 
	ft_swap(&a, &b);
	printf("After pointer, A = %d and B = %d\n", a, b);
}*/

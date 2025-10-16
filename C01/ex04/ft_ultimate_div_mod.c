/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:06:19 by decabral          #+#    #+#             */
/*   Updated: 2025/08/07 15:29:52 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *a / *b;
	*b = temp % *b;
}
/*int	main(void)
{
	int	a;
	int	b;

	a = 20;
	b = 5;
	
	printf("Before, A = %d and B = %d\n", a, b);
	ft_ultimate_div_mod(&a, &b);
	printf("After pointer, A = %d and B = %d\n", a, b);
}*/

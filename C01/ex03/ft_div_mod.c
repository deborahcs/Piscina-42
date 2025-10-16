/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 11:33:05 by decabral          #+#    #+#             */
/*   Updated: 2025/08/10 19:15:02 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{	
	*div = a / b;
	*mod = a % b;
}
/*int	main(void)
{
	int	a;
	int	b;
	int	div;
	int	mod;
	a = 8;
	b = 4;
	
	ft_div_mod(a, b, &div, &mod);
	printf("Between A and B, the divison is %d and module is %d\n", div, mod);
}*/	

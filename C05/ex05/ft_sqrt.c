/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:08:59 by decabral          #+#    #+#             */
/*   Updated: 2025/08/19 19:13:02 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	sq;

	sq = 0;
	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	while (sq * sq < nb)
		sq++;
	if (sq * sq == nb)
		return (sq);
	else
		return (0);
}
/*#include <stdio.h>
int	main(void)
{
	printf("Square root: %d \n", ft_sqrt(36));
}*/

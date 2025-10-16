/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 12:06:24 by decabral          #+#    #+#             */
/*   Updated: 2025/08/10 19:14:00 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
void	ft_rev_int_tab(int *tab, int size)
{		
	int	temp;
	int	i;

	i = 0;
	while (i <= size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1];
		tab[size - 1] = temp;
		i++;
		size--;
	}		
}
/*int	main(void)
{
	int	array[] = {0,1,2,3,4,5,6,7,8,9};
	int	n = 0;
	
	while (n < 10)
	{
        printf("%d ", array[n]);
        n++;
	}

	ft_rev_int_tab(array, 10);
	
	n = 0;
	printf("\n");

	while (n < 10)
	{
	printf("%d ", array[n]);
	n++;
	}
}*/

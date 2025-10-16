/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: decabral <decabral@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 17:41:41 by decabral          #+#    #+#             */
/*   Updated: 2025/08/11 15:58:53 by decabral         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	swap;
	int	temp;

	swap = 1;
	while (swap != 0)
	{
		swap = 0;
		i = 0;
		while (i < size - 1)
		{
			if (tab[i] > tab[i + 1])
			{
				temp = tab[i + 1];
				tab[i + 1] = tab[i];
				tab[i] = temp;
				swap = 1;
			}
			i++;
		}
		size--;
	}
}
int	main(void)
{
	int	array[] = {2,1,8,4,5,3,6,9,0,7};
	int	n = 0;

	while (n < 10)
	{
	printf("%d ", array[n]);
	n++;
	}

	ft_sort_int_tab(array, 10);

	n = 0;
	printf("\n");
	
	while (n < 10)
	{
	printf("%d ", array[n]);
	n++;
	}
}

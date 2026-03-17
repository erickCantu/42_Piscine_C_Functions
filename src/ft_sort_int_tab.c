/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 12:40:17 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/08 13:20:36 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size);

void	ft_sort_int_tab(int *tab, int size)
{
	int	tmp1;
	int	tmp2;
	int	i;
	int	j;

	i = 0;
	j = size;
	while (j > 1)
	{
		tmp1 = *(tab + i);
		tmp2 = *(tab + i + 1);
		if (tmp1 >= tmp2)
		{
			*(tab + i) = tmp2;
			*(tab + i + 1) = tmp1;
			i = 0;
			j = size;
		}
		i++;
		j--;
	}
}
/*
int	main(void)
{
	int	tab[7] = {1, 33, 5, 98, 11, 18, 22};
	int	i;
	int	size;

	size = 7;
	i = 0;
	ft_sort_int_tab(tab, size);
	printf("El arreglo es: ");
	while (size > 0)
	{
		printf("%d, ", *(tab + i));
		size--;
		i++;
	}
	return (0);
}
*/

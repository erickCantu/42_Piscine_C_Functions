/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 17:43:39 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/08 12:11:17 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size);

void	ft_rev_int_tab(int *tab, int size)
{
	int	tmp1;
	int	tmp2;
	int	j;
	int	k;

	j = 0;
	k = size / 2;
	while (k > 0)
	{
		tmp1 = *(tab + j);
		tmp2 = *(tab + size - 1);
		*(tab + j) = tmp2;
		*(tab + size - 1) = tmp1;
		size--;
		j++;
		k--;
	}
}
/*
int	main(void)
{
	int	tab[7] = {1, 3, 5, 8, 11, 18, 22};
	int	i;
	int	size;

	size = 7;
	i = 0;
	ft_rev_int_tab(tab, size);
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

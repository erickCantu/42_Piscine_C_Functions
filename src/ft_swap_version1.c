/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 22:34:29 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/06 23:07:14 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	helper;

	helper = *a;
	*a = *b;
	*b = helper;
}
/*
int	main(void)
{
	int	i;
	int	j;

	i = 1;
	j = 5;
	ft_swap(&i, &j);
	printf("El valor de a es: %d, mientras que b es: %d", i, j);
}
*/

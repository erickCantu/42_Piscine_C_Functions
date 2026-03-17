/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:56:21 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/03 18:02:55 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}
/*
int	main(void)
{
	int	i;
	int	j;

	i = 5;
	j = 8;
	printf("El valor de i es %d, el valor de j es: %d\n", i, j);
	ft_swap(&i, &j);
	printf("El nuevo de i es %d, el nuevo de j es: %d\n", i, j);
}*/

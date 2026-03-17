/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:13:52 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/04 18:12:54 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	ftl;

	if (nb < 0)
		return (0);
	else if (nb ==1)
		return (1);
	ftl = 1;
	while (nb != 1)
	{
		ftl = ftl * nb;
		nb--;
	}
	return (ftl);
}
/*
int	main(void)
{
	int	i;

	i = ft_iterative_factorial(5);
	printf("El factorial de i es: %d. \n", i);
	return (0);
}*/

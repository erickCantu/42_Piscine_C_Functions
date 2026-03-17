/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:48:30 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/23 10:09:51 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	nb_pw;

	nb_pw = 1;
	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	else if (power == 1)
		return (nb);
	else
	{
		while (power > 0)
		{
			nb_pw *= nb;
			power--;
		}
	}
	return (nb_pw);
}
/*
int	main(void)
{
	int k;

	k = ft_iterative_power(10, 0);
	printf("%d\n", k);
	k = ft_iterative_power(2, 1);
	printf("%d\n", k);
	k = ft_iterative_power(3, 3);
	printf("%d\n", k);
	k = ft_iterative_power(-2, 3);
	printf("%d\n", k);
	k = ft_iterative_power(2, -3);
	printf("%d\n", k);
} */

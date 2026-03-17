/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:49:47 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/23 10:08:15 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	else if (index < 2)
		return (1);
	else
		return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}
/*
int	main(void)
{

	printf("int -11: %d\n", ft_fibonacci(-11));
	printf("int -10: %d\n", ft_fibonacci(-10));
	printf("int -9: %d\n", ft_fibonacci(-9));
	printf("int -8: %d\n", ft_fibonacci(-8));
	printf("int -7: %d\n", ft_fibonacci(-7));
	printf("int -6:%d\n", ft_fibonacci(-6));
	printf("int -5:%d\n", ft_fibonacci(-5));
	printf("int -4:%d\n", ft_fibonacci(-4));
	printf("int -3:%d\n", ft_fibonacci(-3));
	printf("int -2:%d\n", ft_fibonacci(-2));
	printf("int -1:%d\n", ft_fibonacci(-1));
	printf("int 0: %d\n", ft_fibonacci(0));
	printf("int 1: %d\n", ft_fibonacci(1));
	printf("int 2: %d\n", ft_fibonacci(2));
	printf("int 3: %d\n", ft_fibonacci(3));
	printf("int 4: %d\n", ft_fibonacci(4));
	printf("int 5: %d\n", ft_fibonacci(5));
	printf("int 6:%d\n", ft_fibonacci(6));
	printf("int 7:%d\n", ft_fibonacci(7));
	printf("int 8:%d\n", ft_fibonacci(8));
	printf("int 9:%d\n", ft_fibonacci(9));
	printf("int 10:%d\n", ft_fibonacci(10));
	printf("int 11:%d\n", ft_fibonacci(11));

} */

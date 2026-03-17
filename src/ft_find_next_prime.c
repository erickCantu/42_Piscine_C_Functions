/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:51:17 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/23 15:11:12 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i < nb)
	{
		if (nb % i != 0)
			i++;
		else
			return (0);
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb;
	while (!ft_is_prime(i))
	{
		i++;
	}
	return (i);
}
/* 
int	main(void)
{
	printf("0: %d\n",ft_find_next_prime(0));
	printf("1: %d\n",ft_find_next_prime(1));
	printf("2: %d\n",ft_find_next_prime(2));
	printf("3: %d\n",ft_find_next_prime(3));
	printf("4: %d\n",ft_find_next_prime(4));
	printf("5: %d\n",ft_find_next_prime(5));
	printf("6: %d\n",ft_find_next_prime(6));
	printf("7: %d\n",ft_find_next_prime(7));
	printf("8: %d\n",ft_find_next_prime(8));
	printf("9: %d\n",ft_find_next_prime(9));
	printf("10: %d\n",ft_find_next_prime(10));
	printf("11: %d\n",ft_find_next_prime(11));
	printf("12: %d\n",ft_find_next_prime(12));
	printf("13: %d\n",ft_find_next_prime(13));
	printf("14: %d\n",ft_find_next_prime(14));
	printf("15: %d\n",ft_find_next_prime(15));
	printf("16: %d\n",ft_find_next_prime(16));
	printf("17: %d\n",ft_find_next_prime(17));
	printf("18: %d\n",ft_find_next_prime(18));
	printf("19: %d\n",ft_find_next_prime(19));
	printf("20: %d\n",ft_find_next_prime(20));
	printf("21: %d\n",ft_find_next_prime(21));
	printf("22: %d\n",ft_find_next_prime(22));
	printf("23: %d\n",ft_find_next_prime(23));
	printf("24: %d\n",ft_find_next_prime(24));
	printf("25: %d\n",ft_find_next_prime(25));
	printf("36: %d\n",ft_find_next_prime(36));
	printf("49: %d\n",ft_find_next_prime(49));
	printf("64: %d\n",ft_find_next_prime(64));
	printf("81: %d\n",ft_find_next_prime(81));
	printf("100: %d\n",ft_find_next_prime(100));
	printf("101: %d\n",ft_find_next_prime(101));
	printf("71: %d\n",ft_find_next_prime(71));
	printf("2147483646: %d\n", ft_find_next_prime(2147483646));
	return(0);
} */
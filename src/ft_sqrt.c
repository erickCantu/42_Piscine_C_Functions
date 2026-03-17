/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 10:14:23 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/04 12:48:36 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;
	int	j;
	int	k;

	if (nb < 1)
		return (0);
	i = 0;
	j = 1;
	k = nb;
	while (nb > 0)
	{
		nb = nb - j;
		j = j + 2;
		i ++;
	}
	if (k == (i * i))
		return (i);
	return (0);
}
/*
int	main(void)
{
	printf("0 %d\n",ft_sqrt(0));
	printf("1: %d\n",ft_sqrt(1));
	printf("2: %d\n",ft_sqrt(2));
	printf("3: %d\n",ft_sqrt(3));
	printf("4: %d\n",ft_sqrt(4));
	printf("5: %d\n",ft_sqrt(5));
	printf("6: %d\n",ft_sqrt(6));
	printf("7: %d\n",ft_sqrt(7));
	printf("8: %d\n",ft_sqrt(8));
	printf("9: %d\n",ft_sqrt(9));
	printf("10: %d\n",ft_sqrt(10));
	printf("16: %d\n",ft_sqrt(16));
	printf("25: %d\n",ft_sqrt(25));
	printf("2147395600: %d\n",ft_sqrt(2147395600));

	return(0);

}*/

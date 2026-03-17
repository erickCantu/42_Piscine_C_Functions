/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 10:44:25 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/24 20:19:45 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_get_char(int nb, char *help, char sig)
{
	int	i;

	i = 0;
	while (i < 15)
	{
		*(help + i) = 0;
		i++;
	}
	i = 0;
	while (nb > 0)
	{
		*(help + i) = nb % 10 + 48;
		nb /= 10;
		i++;
	}
	if (sig == '-')
	{
		*(help + i) = sig;
		i++;
	}
	return (i);
}

int	ft_swap(int i, char *help, char *num)
{
	int	j;

	j = 0;
	while (j < 15)
	{
		*(num + j) = 0;
		j++;
	}
	j = 0;
	while (*(help + j))
	{
		*(num + j) = *(help + i);
		i--;
		j++;
	}
	return (j);
}
void	ft_putnbr(int nb);

void	ft_putnbr(int nb)
{
	char	sig;
	char	help[15];
	char	num[15];
	int		i;
	int		j;

	if (nb == 0)
		write(1, "0", 1);
	else if (nb == -2147483648)
		write(1, "-2147483648", 11);
	else
	{
		sig = 0;
		if (nb < 0)
		{
			sig = '-';
			nb = -nb;
		}
		i = ft_get_char(nb, help, sig);
		j = ft_swap(i - 1, help, num);
		write(1, num, j);
	}
}
/*
int	main(void)
{
	ft_putnbr(-2147483648);
	return (0);
} */

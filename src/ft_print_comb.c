/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 19:16:06 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 09:32:59 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb(void);

void	ft_print_comb(void)
{
	char	dig[5];	
	int		i;

	dig[0] = '0';
	dig[3] = ',';
	dig[4] = ' ';
	while (dig[0] <= '7')
	{
		dig[1] = dig[0] + 1;
		while (dig[1] <= '8')
		{
			dig[2] = dig[1] + 1;
			while (dig[2] <= '9')
			{
				if (dig[0] == '7' && dig[1] == '8' && dig[2] == '9')
					i = 3;
				else
					i = 5;
				write(1, &dig, i);
				dig[2]++;
			}
			dig[1]++;
		}
		dig[0]++;
	}
}
/*
int	main(void)
{
	ft_print_comb();
}*/

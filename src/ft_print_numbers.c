/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:05:45 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/03 17:43:56 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_print_numbers(void)
{
	char	i;

	i = '0';
	while (i < ':')
	{
		ft_putchar(i);
		i++;
	}
}
/*
int	main(void)
{
	ft_print_numbers();
}*/

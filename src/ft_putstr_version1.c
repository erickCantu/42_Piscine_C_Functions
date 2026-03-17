/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 13:04:50 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/07 14:16:28 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putstr(char *str);

void	ft_putstr(char *str)
{
	while (*str != 0)
	{
		write(1, &*str, 1);
		str++;
	}
}
/*
int	main(void)
{
	char	*c;

	c = "This is a test";
	ft_putstr(c);
}
*/

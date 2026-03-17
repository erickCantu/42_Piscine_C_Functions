/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p < ecantu-p@student.42wolfsburg.de>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:12:59 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/04 18:30:47 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	i;

	if (min == max)
		return (NULL);
	i = 0;
	range = (int *)malloc((max - min) * 10);
	while (i < (max - min))
	{
		range[i] = i + min;
		i++;
	}
	return (range);
}

int	main(void)
{
	int	*range;
	int	i;
	int	a;
	int	b;
	
	i = 0;
	a = 5;
	b = 0;

	range = (int *)malloc(100);
	range = ft_range(a, b);
	while (i < (b - a))
	{
		printf("%d",range[i]);
		i++;
	}
	return (0);
}

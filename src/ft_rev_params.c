/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 10:14:04 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 18:04:22 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	if (argc < 2)
		return (0);
	i = argc - 1;
	while (i > 0)
	{
		j = 0;
		while (*(*(argv + i) + j))
			j++;
		write(1, *(argv + i), j);
		write(1, "\n", 1);
		i--;
	}
	return (0);
}

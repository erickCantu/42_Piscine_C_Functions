/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 10:14:59 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 18:03:44 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (*(src + i) != 0)
	{
		*(dest + i) = *(src + i);
		i++;
	}
	*(dest + i) = *(src + i);
	return (dest);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	k;

	while (*s1 && *s2)
	{
		if (*s1 == *s2)
		{
			k = *s1 - *s2;
			s1++;
			s2++;
		}
		else
		{
			k = *s1 - *s2;
			return (k);
		}
	}
	k = *s1 - *s2;
	return (k);
}

void	ft_sort(int argc, char *argv[])
{
	int		i;
	int		j;
	char	hlp[50];

	i = 1;
	while (i < argc)
	{
		j = i + 1;
		if (ft_strcmp(argv[j], argv[i]) < 0)
		{
			ft_strcpy(hlp, argv[j]);
			ft_strcpy(argv[j], argv[i]);
			ft_strcpy(argv[i], hlp);
			i++;
		}
		else
			i++;
	}
}

/*
int	main(int argc, char *argv[])
{
	//int	i;

	if (argc > 1)
		ft_sort(argc, argv);    	i = 1;
	printf("el numero de argumentos es: %d\n", argc);
	while (i < argc)
	{
		printf("The variable value: %s\n", (*(argv + i)));
		i++;
	}
	return (0);
}*/

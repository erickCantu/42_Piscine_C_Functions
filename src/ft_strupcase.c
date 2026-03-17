/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 18:35:32 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 11:24:33 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && *(src + i) != 0)
	{
		if (*(src + i) == 0)
			*(dest + i) = 0;
		else
			*(dest + i) = *(src + i);
		i++;
	}
	while (i < n)
	{
		*(dest + i) = 0;
		i++;
	}
	return (dest);
}

int	ft_str_is_lowercase(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 96 && *(str + i) < 123)
			return (1);
		else
		{
			return (0);
		}
		i++;
	}
	return (j);
}

char	*ft_strupcase(char *str);

char	*ft_strupcase(char *str)
{
	int		i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (ft_str_is_lowercase(str + i) == 1)
		{
			*(str + i) = *(str + i) - 32;
		}
		i++;
	}
	return (str);
}
/*
int	main(void)
{
	char	*c;

	c = (char *) malloc(30);
	ft_strncpy(c, "23_-3frewg4wvfsd4", 30);
	ft_strupcase(c);
	printf("%s\n", c);
}*/

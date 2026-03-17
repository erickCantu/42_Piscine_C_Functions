/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 18:35:32 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/12 10:01:53 by ecantu-p         ###   ########.fr       */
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

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 64 && *(str + i) < 91)
			return (1);
		else
		{
			return (0);
		}
		i++;
	}
	return (j);
}

char	*ft_strlowcase(char *str);

char	*ft_strlowcase(char *str)
{
	int		i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (ft_str_is_uppercase(str + i) == 1)
		{
			*(str + i) = *(str + i) + 32;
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
	ft_strncpy(c, "This Is A test", 30);
	ft_strlowcase(c);
	printf("%s\n", c);
	return (0);
}*/

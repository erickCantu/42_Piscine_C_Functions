/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:27:18 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 13:08:21 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

int	ft_strstr_inside(char *str_in, char *to_find_in)
{
	int	i;

	i = 0;
	while (*(str_in + i) && *(to_find_in + i))
	{
		if (*(to_find_in + i) != *(str_in + i))
			return (0);
		else
		{
			i++;
		}
		if (!*(str_in + i))
			if (*(to_find_in + i))
				return (0);
	}
	return (1);
}

char	*ft_strstr(char *str, char *to_find)
{
	char	*ptr;

	ptr = NULL;
	if (!*to_find)
		ptr = str;
	while (*str)
	{
		if (*to_find != *str)
			str++;
		else
		{
			if (ft_strstr_inside(str, to_find))
			{
				ptr = str++;
				return (ptr);
			}
			str++;
		}
	}
	return (ptr);
}
/*
int	main(void)
{
	char	str[] = "The quick brown fox jumps over the lazy dog";
	char	*pch;
	char	*cph;
	puts (str);
	pch = ft_strstr(str, "dog");
	cph = strstr(str, "dog");
	printf("ft_strstr: %s\n", pch);
	printf("----------------------------\n");
	printf("   strstr: %s\n", cph);
	return (0);
}*/

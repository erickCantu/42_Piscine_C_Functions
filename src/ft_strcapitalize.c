/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 12:16:35 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/12 20:16:37 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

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

int	ft_str_is_alphanum(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 64 && *(str + i) < 91)
			j = 1;
		else if (*(str + i) > 96 && *(str + i) < 123)
			j = 1;
		else if (*(str + i) > 47 && *(str + i) < 58)
			j = 1;
		else
		{
			return (0);
		}
		i++;
	}
	return (j);
}

char	*ft_strupcase(char *str)
{
	int		i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 96 && *(str + i) < 123)
		{
			*(str + i) = *(str + i) - 32;
		}
		i++;
	}
	return (str);
}

char	*ft_strlowcase(char *str)
{
	int		i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 64 && *(str + i) < 91)
		{
			*(str + i) = *(str + i) + 32;
		}
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str);

char	*ft_strcapitalize(char *str)
{
	int		i;
	char	cc[2];
	char	cd[2];

	i = 0;
	*(cc + 1) = 0;
	*(cd + 1) = 0;
	ft_strlowcase(str);
	ft_strncpy(cc, str, 1);
	*str = *ft_strupcase(cc);
	while (*(str + i + 1) != 0)
	{
		ft_strncpy(cc, str + i, 1);
		ft_strncpy(cd, str + i + 1, 1);
		if (!ft_str_is_alphanum(cc) && ft_str_is_alphanum(cd))
		{
			*(str + i + 1) = *ft_strupcase(cd);
			i++;
		}
		else
			i++;
	}
	return (str);
}
/*
int	main(void)
{
	char	c[50];

	ft_strncpy(c, " hi, how are you? 42woRds forty-two; fifty+and+  e", 50);
	printf("%s\n", c);
	ft_strcapitalize(c);
	printf("%s\n", c);
	ft_strncpy(c, "!@#$%^&*()_+-=[]{}\\|;':\",./<>?", 50);
	printf("%s\n", c);
	ft_strcapitalize(c);
	printf("%s\n", c);
	ft_strncpy(c, "hi, how are you? 42woRds forty-two; fifty+and+  e", 50);
	printf("%s\n", c);
	ft_strcapitalize(c);
	printf("%s\n", c);
}*/

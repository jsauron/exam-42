/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_spli_2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/12 15:04:40 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/12 15:32:22 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
int		is_space(char c)
{
	if (c == '\f' || c == '\t' ||c == '\n' || c == '\r' || c == '\v' || c == ' ')
		return (1);
	else
		return (0);
}

int		ft_len_word(char *s)
{
	int len;

	len = 0;
	while (s[len] && !is_space(s[len]))
		len++;
	return (len);
}

int		ft_count_word(char *str)
{
	int		i;
	int		nb;

	nb = 0;
	i = 0;
	while (str[i])
	{
		if (is_space(str[i]))
			i++;
		else 
		{
			nb++;
			while (str[i] && !is_space(str[i]))
				i++;
		}
	}
	return (nb);
}

char	**ft_split(char *str)
{
	char		**res;
	int			nb_word;
	int			len_word;
	int			i;
	int			j;
	int			k;

	k  = 0;
	j = 0;
	i = 0;
	nb_word = 0;
	len_word = 0;
	res = NULL;
	nb_word = ft_count_word(str);
	res = malloc(sizeof(char *) * nb_word - 1);
	res[nb_word] = NULL;
	while (i < nb_word)
		res[i++] = malloc(sizeof(char) * 2048);
	i = 0 ;
	while (str[i])
	{
		if (is_space(str[i]))
			i++;
		else
		{
			k = 0;
			while (str[i] && !is_space(str[i]))
			{
				res[j][k++] = str[i++];
			}
			res[j][k] = '\0';
			j++;
		}
	}
	return (res);
}

int		main(int ac, char **av)
{
	int i;
	char **res;

	res = NULL;
	i = 0;
	if (ac == 2)
	{
		res = ft_split(av[1]);
		while (res[i])
		{
			printf("%s\n", res[i]);
			i++;
		}
	}
	return (0);
}














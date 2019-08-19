/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/05 13:37:30 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/05 14:10:56 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int		is_space(char c)
{
	if (c == '\f' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == ' ')
		return (1);
	else
		return (0);
}

int		count_word(char *str)
{
	int i;
	int w;

	i = 0;
	w = 0;
	while (str[i])
	{
		if ( str[i] && is_space(str[i]))
			i++;
		else
		{
			w++;
			while (str[i] && !is_space(str[i]))
				i++;
		}
	}
	return (w);
}

char	**ft_split(char *str)
{
	char	**res;
	int		nb_word;
	int	i;
	int j;
	int k;

	k = 0;
	nb_word = 0;
	res = NULL;
	i = 0;
	j = 0;
	nb_word = count_word(str);
	res = malloc(sizeof(char *) * nb_word);
	while (i < nb_word)
		res[i++] = malloc(sizeof(char) * 2048);
	i = 0;
	while (str[i])
	{
		if (str[i] && is_space(str[i]))
			i++;
		else
		{
			k = 0;
			while (str[i] && !is_space(str[i]))
				res[j][k++] = str[i++];
			res[j][k] = '\0';
			j++;
		}
	}
	res[j] = NULL;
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
		printf("%d\n", i);
	}
	return (0);
}













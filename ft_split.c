/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/04 16:35:10 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/04 18:04:36 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int		is_space(char c)
{
	if (c == ' ')
		return (1);
	else
		return (0);
}

int		count_word(char *s)
{
	int c;
	int i;

	c = 0;
	i = 0;
	printf("icik\n");
	while (s[i])
	{
		if (!is_space(s[i]))
		{
			c++;
			while (!is_space(s[i]))
				i++;
		}
		else
			i++;
	}
	printf("%d\n", c);
	return (c);
}

char	**ft_split(char *str)
{
	char **res;
	int i;
	int j;
	int k;
	int nb_word;

	nb_word = 0;
	i = 0;
	j = 0;
	k = 0;
	nb_word = count_word(str);
	res = malloc(sizeof(char *) * nb_word);
	while (i < nb_word)
		res[i++] = malloc(sizeof(char) * 2048);
	while (str[i])
	{
		if (is_space(str[i]))
		{
			printf("llllllll\n");
			i++;
		}
		else
		{
			k = 0;
			while (!is_space(str[i]))
			{
				res[j][k] = str[i];
				k++;
				i++;
			}
			printf("lalalal\n");
			res[j][k] = '\0';
			j++;
		}
	}
	res = NULL;
	return (res);
}

int		main(int ac, char **av)
{
	char **res;
	int	i;

	i = 0;
	res = NULL;
	if (ac != 2)
		return (0);
	else
	{
		res = ft_split(av[1]);
		while (res[i])
			printf("%s", res[i++]);
	}
}

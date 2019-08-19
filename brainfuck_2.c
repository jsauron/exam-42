/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   brainfuck_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/12 13:26:04 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/12 13:54:59 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

char	*brainfuck(char *str)
{
	char	*res;
	int		i;
	int count;

	count = 0;
	i = 0;
	res = malloc(sizeof(char) * 2048);
	while (res[i])
		res[i++] = '0';
	i = 0;
	while (str[i])
	{
	if (str[i] =='>')
		res++;
	else if (str[i] == '<')
		res--;
	else if (str[i] == '+')
		(*res)++;
	else if (str[i] == '-')
		(*res)--;
	else if (str[i] == '.')
		write(1, res, 1);
	else if (str[i] == '[' && *res == 0)
	{
		count++;
		while ( count != 0)
		{
			i++;
			if (str[i] == '[')
				count++;
			else if  (str[i] == ']')
				count--;
		}
	}
	else if (str[i] == ']' && *res != 0)
	{
		count++;
		while ( count != 0)
		{
			i--;
			if (str[i] == ']')
				count++;
			else if (str[i] == '[')
				count--;
		}
	}
	i++;
	}
	return (res);
}
int		main(int ac, char **av)
{
	if (ac > 1)
		brainfuck(av[1]);
	else
	write(1, "\n", 1);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   brainfuck_3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/26 11:29:17 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/26 12:09:47 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "unistd.h"
#include "stdlib.h"


void		brainfuck(char *str)
{
	char *op;
	int		i;
	int		c;

	i = 0;
	c = 0;
	op = malloc(sizeof(char) * 2048);
	while (op[i])
	{
		op[i] = 0;
		i++;
	}
	i = 0;
	while (str[i])
	{
	if (str[i] == '>')
		op++;
	if (str[i] == '<')
		op--;
	if (str[i] == '+')
		(*op)++;
	if (str[i] == '-')
		(*op)--;
	if (str[i] == '.')
		write(1, op, 1);
	if (str[i] == '[' && *op == 0)
	{
		c++;
		while (c != 0)
		{
			i++;
			if (str[i] == '[')
				c++;
			else if (str[i] == ']')
				c--;
		}
	}
	if (str[i] == ']' && *op != 0)
	{
		c++;
		while (c != 0)
		{
			i--;
			if (str[i] == '[')
				c--;
			else if (str[i] == ']')
				c++;
		}
	}
	i++;
	}
}

int main(int ac, char **av)
{
	if (ac == 2)
		brainfuck(av[1]);
	write(1, "\n", 1);
	return (1);
}


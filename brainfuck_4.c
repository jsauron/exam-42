/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   brainfuck_4.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/08/09 10:11:08 by jsauron           #+#    #+#             */
/*   Updated: 2019/08/09 10:24:07 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void		brainfuck(char *s)
{
	int i;
	int c;
	char *op;

	i = 0;
	c = 0;
	op = malloc(sizeof(char) * 4096);
	while (i < 4096)
		op[i++] = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '>')
			op++;
		else if (s[i] == '<')
			op--;
		else if (s[i] == '+')
			(*op)++;
		else if (s[i] == '-')
			(*op)--;
		else if (s[i] == '.')
			write (1, op,1);
		else if (s[i] == '[' && *op == 0)
		{
			c++;
			while (c != 0)
			{
				i++;
				if (s[i] == '[')
					c++;
				else if (s[i] == ']')
					c--;
			}
		}
		else if (s[i] == ']' && *op != 0)
		{
			c++;
			while (c != 0)
			{
				i--;
				if (s[i] == ']')
					c++;
				else if (s[i] == '[')
					c--;
			}
		}
		i++;
	}
}

int		main(int ac , char **av)
{
	if (ac == 2)
		brainfuck(av[1]);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   brainfuck_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/05 11:11:28 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/05 11:35:47 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	brainfuck(char *s)
{
	char	*op;
	int			i;
	int			count;

	count = 0;
	i = 0;
	op = malloc(sizeof(char) * 2048);
	while (i < 2048)
		op[i++] = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '>')
			op++;
		if (s[i] == '<')
			op--;
		if (s[i] == '+')
			(*op)++;
		if (s[i] == '-')
			(*op)--;
		if (s[i] == '.')
			write(1, op, 1);
		if (s[i] == '[' && *op == 0)
		{
			count++;
			while (count != 0)
			{
				i++;
				if (s[i] == ']')
					count--;
				if (s[i] == '[')
					count++;
			}
		}
		if (s[i] == ']' && *op != 0)
		{
			count++;
			while (count != 0)
			{
				i--;
				if (s[i] == ']')
					count++;
				if (s[i] == '[')
					count--;
			}
		}
		i++;
	}
}

int		main(int ac, char **av)
{
	if (ac == 2)
		brainfuck(av[1]);
	else
		write(1, "\n", 1);
	return (0) ;
}

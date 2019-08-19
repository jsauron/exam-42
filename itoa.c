/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   itoa.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/05/17 16:14:30 by jsauron           #+#    #+#             */
/*   Updated: 2019/05/17 16:27:53 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
void	ft_itoa(int nb)
{
	int		v;
	char	*tmp;
	int		i;
	int		sign;

	i = 0;
	sign = 0;
	if (nb && nb < 0)
	{
		sign = 1;
		nb = -nb;
	}
	v = nb;
	while (v > 0)
	{
		i++;
		v = v / 10;
	}
	tmp = (char *)malloc(sizeof(char) * i + sign + 1);
	if (sign)
		tmp[0] = '-';
	tmp[i + sign + 1] = '\0';
	while (nb && nb > 10)
	{
		v = nb % 10;
		tmp[i--] = v + 48;
		nb /= 10;
	}
}

int		main(void)
{
	printf("la\n");
	ft_itoa(42);
	ft_itoa(1524);
	return(0);
}

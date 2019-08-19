/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   itoa.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/05/17 16:14:30 by jsauron           #+#    #+#             */
/*   Updated: 2019/06/03 09:00:35 by jsauron          ###   ########.fr       */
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
	if (nb == -2147483648)
		printf("-2147483648");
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
	i = i + sign -1;
	while (nb && nb > 0)
	{
		v = nb % 10;
		tmp[i] = v + '0';
		nb /= 10;
		printf("%d = > %c\n",i , tmp[i]);
		i--;
	}
	printf("i = %d\n", i);
	//while (tmp)
	printf("%s\n", tmp);
}

int		main(void)
{
	ft_itoa(2147483647);
	ft_itoa(0);
	ft_itoa(-2147483648);
	return(0);
}

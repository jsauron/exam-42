/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   itoa2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/06/06 12:30:11 by jsauron           #+#    #+#             */
/*   Updated: 2019/06/06 12:46:43 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int		int_len(int nb)
{
	int i;

	i = 0;
	while (nb >= 10)
	{
		nb /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int nb)
{
	char	*str;
	int		sign;
	int		i;

	i = 0;
	sign = 0;
	str = NULL;
	if (nb == -2147483648)
		return ("-2147483648");
	if (nb < 0)
	{
		sign = 1;
		nb = -nb;
	}
	i = int_len(nb) + 1 + sign;
	str = malloc(sizeof(char) * i + 1);
	str[i] = '\0';
	i--;
	if (sign)
		str[0] = '-';
	while (nb >= 10)
	{
		str[i--] = nb % 10 + '0';
		nb /= 10;
	}
	str[i] = nb + '0';
	return (str);
}

int		main(void)
{
	printf("%s\n", ft_itoa(-42));
	printf("%s\n", ft_itoa(0));
	printf("%s\n", ft_itoa(-2147483648));
	printf("%s\n", ft_itoa(2147483647));
	printf("%s\n", ft_itoa(42));
	printf("%s\n", ft_itoa(5248));
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/05 10:47:46 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/26 12:51:30 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int			len_base(int long value, int base)
{
	int res;

	res =  0;
	while (value > 0)
	{
		value /= base;
		res++;
	}
	return (res);
}

char	*ft_itoa_base(int  value,int base)
{
	int long	nb;
	int			sign;
	char	tab[16] =
	{'0','1','2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
	char	*res;
	int len;

	res = NULL;
	sign = 0;
	len = 0;
	nb = (int long) value;
	if (value == -2147483648 && base == 10)
		return ( "-2147483648");
	if (value == 0)
		return ("0");
	if (nb < 0 && base == 10)
		sign = 1;
	if (nb < 0)
		nb = -nb;
	len = len_base(nb, base);
	res = malloc(sizeof(char) * len + 1 + sign);
	len = len + sign;
	res[len] = '\0';
	len--;
	if (sign == 1)
		res[0] = '-';
	while (nb > 0)
	{
		if (base == 16)
			res[len--] = tab[nb % base];
		else
			res[len--] = nb % base + '0';
		nb /= base;
	}
	if (sign)
		res[0] = '-';
	return (res);
}

int		main()
{
	printf("(0, 4) = %s\n", ft_itoa_base(0,4));
	printf("(0, 10) = %s\n", ft_itoa_base(0,10));
	printf("(0, 16) = %s\n", ft_itoa_base(0,16));
	printf("(42 , 4) = %s\n", ft_itoa_base(42,4));
	printf("(42 , 10) = %s\n", ft_itoa_base(42,10));
	printf("(42 , 16) = %s\n", ft_itoa_base(42,16));
	printf("(-42 , 4) = %s\n", ft_itoa_base(-42,4));
	printf("(-42 , 10) = %s\n", ft_itoa_base(-42,10));
	printf("(-42 , 16) = %s\n", ft_itoa_base(-42,16));
	printf("(-2147483648 , 4) = %s\n", ft_itoa_base(-2147483648, 4));
	printf("(-2147483648 , 10) = %s\n", ft_itoa_base(-2147483648, 10));
	printf("(-2147483648 , 16) = %s\n", ft_itoa_base(-2147483648, 16));
	printf("(123456 , 4) = %s\n", ft_itoa_base(123456, 4));
	printf("(123456 , 10) = %s\n", ft_itoa_base(123456, 10));
	printf("(123456 , 16) = %s\n", ft_itoa_base(123456, 16));
	printf("(477076268, 12) = %s\n", ft_itoa_base(477076268, 12));
	printf("(--223 , 10) = %s\n", ft_itoa_base(-123, 10));
	printf("(198272164 , 2) = %s\n", ft_itoa_base(198272164, 2));
	return (0);
}

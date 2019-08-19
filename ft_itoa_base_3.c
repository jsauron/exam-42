/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base_3.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/12 13:56:59 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/12 14:42:26 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include<stdio.h>
int			ft_len(int long nb, int base)
{
	int len;

	len = 0;
	while (nb > 0)
	{
		nb /= base;
		len++;
	}
	return (len);
}

char		*ft_itoa_base(int value, int base)
{
	int long	nb;
	char		*res;
	char		tab[16] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A','B', 'C', 'D', 'E', 'F'};
	int			sign;
	int len;

	len = 0;
	sign = 0;
	res = NULL;
	nb = (int long)value;
	if (nb == -2147483648 && base == 10)
		return ("-2147483648");
	if (nb == 0)
		return ("0");
	if (nb < 0)
	{
		nb = -nb;
		sign++;
	}
	len = ft_len(nb, base) + sign;
	res =  malloc(sizeof(char) * len + 1);
	res[len] = '\0';
	len--;
	while (nb > 0)
	{
		if ( base != 16)
			res[len--] = nb % base + '0';
		if (base == 16)
			res[len--] = tab[nb % base];
		nb /= base;	
	}
	if (sign == 1)
		res[len] = '-';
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
	printf("(-223 , 10) = %s\n", ft_itoa_base(-223, 10));
	printf("(198272164 , 2) = %s\n", ft_itoa_base(198272164, 2));
	return (0);
}

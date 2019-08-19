/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moment_2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/05 11:36:56 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/05 13:30:16 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

char	*ft_uita(unsigned int value)
{
	int		len;
	char	*res;
	unsigned int		nb;

	nb = value;
	len = 0;
	while (nb > 0)
	{
		nb/= 10;
		len++;
	}
	res = malloc(sizeof(char) * len + 1);
	res[len--] = '\0';
	while (value > 0)
	{
		res[len--] = value % 10 + '0';
		value /= 10;
	}
	return (res);
}

int		str_len(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*str_cat(char *s1, char *s2)
{
	int len;
	int i;
	int j;
	char *res;

	res = NULL;
	len = 0;
	i = 0;
	j = 0;
	len = str_len(s1) + str_len(s2);
	res = malloc(sizeof(char) * len + 1);
	while (s1[i])
	{
		res[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		res[i] = s2[j];
		i++;
		j++;
	}
	res[i] = '\0';
	return (res);
}

char	*moment(unsigned int duration)
{
	if (duration == 0)
		return ("0 seconds ago.");
	else if (duration == 1)
		return ("1 second ago.");
	else if (duration < 60)
		return (str_cat(ft_uita(duration)," seconds ago."));
	else if (duration < 120)
		return ("1 minute ago.");
	else if (duration < 60 * 60)
		return (str_cat(ft_uita(duration / 60)," minutes ago."));
	else if (duration < 60 * 60 * 2)
		return ("1 hour ago.");
	else if (duration < 60 * 60 * 24)
		return (str_cat(ft_uita(duration / 60 * 60)," hours ago."));
	else if (duration < 60 * 60 * 24 * 2)
		return ("1 day ago.");
	else if (duration < 60 * 60 * 24 * 30)
		return (str_cat(ft_uita(duration / 60 * 60 * 24 )," days ago."));
	else if (duration < 60 * 60 * 24 * 30 * 2)
		return ("1 month ago.");
	else
		return (str_cat(ft_uita(duration / 60 * 60 * 24 * 30 )," months ago."));
}

int main(void)
{
	printf("%s\n", moment(0));
	printf("%s\n", moment(1));
	printf("%s\n", moment(30));
	printf("%s\n", moment(65));
	printf("%s\n", moment(120));
	printf("%s\n", moment(2400));
	printf("%s\n", moment(3735));
	printf("%s\n", moment(5183999));
	printf("%s\n", moment(3735444444));
	printf("%s\n", moment(31104000));
	return (0);
}

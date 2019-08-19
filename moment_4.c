/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moment_4.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/08/09 10:24:54 by jsauron           #+#    #+#             */
/*   Updated: 2019/08/09 11:09:37 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
int		len_u(unsigned int d)
{
	int i;

	i = 0;
	while (d != 0)
	{
		d /= 10;
		i++;
	}
	return (i);
}

int		ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
char	*utoa(unsigned int d)
{
	char *time;
	int		i;
	time = malloc(sizeof(char) * len_u(d));

	i = len_u(d) - 1 ;
	printf("len =%d\n", i);
	time[len_u(d)] = '\0';
	while (d != 0)
	{
		time[i] = d % 10 + 48;
		d /= 10;
		i--;
	}
	return (time);
}

char *ft_strcat(char *s1, char *s2)
{
	int j;
	int i;
	char *s;

	i = 0;
	j = 0;
	s = malloc(sizeof(char ) * ft_strlen(s1) + ft_strlen(s2) + 1);
	while (s1[i])
	{
		s[i] = s1[i];
		i++;
	}
	printf("s = %s\n", s);
	while(s2[j])
	{
		s[i] = s2[j];
		i++;
		j++;
	}
	printf("s = %s\n", s);
	s[i] = '\0';
	return (s);	
}

char	*moment(unsigned int duration)
{
	if (duration == 0)
		return ("0 secomds ago.");
	if (duration == 1)
		return ("1 second ago.");
	if (duration < 60)
		return (ft_strcat(utoa(duration), " seconds ago."));
	return ("alalm\n");
}

int		main()
{
	printf("%s\n", moment(0));
	printf("%s\n", moment(1));
	printf("%s\n", moment(30));
	printf("%s\n", moment(65));
	printf("%s\n", moment(120));
	printf("%s\n", moment(2400));
	printf("%s\n", moment(3735));
	printf("%s\n", moment(3600 * 24));
	printf("%s\n", moment(5183999));
	printf("%s\n", moment(373544444));
	printf("%s\n", moment(31104000));
	return (0);
}




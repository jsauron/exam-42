/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/05 10:34:44 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/05 15:36:46 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "list.h"
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*tmp;
	int		overf;

	overf = 0;
	tmp = lst;
	while (lst->next != NULL)
	{
		if (cmp(lst->data, lst->next->data) == 0)
		{
			overf  = lst->data;
			lst->data = lst->next->data;
			lst->next->data = overf;
			lst = tmp;
		}
		else
			lst = lst->next;
	}
	lst = tmp;
	return (lst);
}

int		cmp(int a, int b)
{
	if (a > b)
		return (0);
	else
		return (1);
}

int	 main(void)
{
	t_list *lst;

	lst = (t_list*)malloc(sizeof(t_list));
	lst->data = 14;
	lst->next = (t_list*)malloc(sizeof(t_list));
	lst->next->data = 7;
	lst->next->next = (t_list*)malloc(sizeof(t_list));
	lst->next->next->data = 4;
	lst->next->next->next = NULL;
	
	sort_list(lst, cmp);
	printf("%d\n", lst->data);
	printf("%d\n", lst->next->data);
	printf("%d\n", lst->next->next->data);
}

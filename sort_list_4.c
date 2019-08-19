/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list_4.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/26 12:11:29 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/26 12:18:36 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "list.h"
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>


t_list	*sort_list(t_list *list, int (*cmp)(int, int))
{
	t_list		*head;
	int			tmp;

	tmp = 0;
	head = list;
	while (list->next)
	{
		if (cmp(list->data, list->next->data) == 0)
		{
			tmp = list->data;
			list->data = list->next->data;
			list->next->data = tmp;
			list = head;
		}
		else
			list = list->next;
	}
	list = head;
	return (list);
}

int		cmp(int a, int b)
{
	if (a > b)
		return (0);
	else
		return (1);
}

int main(void)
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

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 16:02:58 by rradani           #+#    #+#             */
/*   Updated: 2026/04/30 16:08:01 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (0);
	if (index == 1 || index == 2)
		return (1);
	else
		return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}
/*
#include <stdio.h>
int	main()
{
	int	index = 3;

	printf("Num fibonacci at index %d = %d\n", index, ft_fibonacci(index));
	
	for(int i = 0; i < 20; i++)
		printf("%d ", ft_fibonacci(i));
	printf("\n");
}*/

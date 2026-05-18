/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfranca <gfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 10:08:17 by gfranca           #+#    #+#             */
/*   Updated: 2026/04/14 10:08:19 by gfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}
/*
#include <stdio.h>

int main(void)
{
	int a = 5;
	int b = 9;

	printf("antes - A: %d\n", a);
	printf("antes - B: %d\n", b);
	ft_swap(&a,&b);

	printf("depois - A: %d\n", a);
	printf("depois - B: %d\n", b);
}
*/

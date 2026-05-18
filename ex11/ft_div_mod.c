/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfranca <gfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 10:18:33 by gfranca           #+#    #+#             */
/*   Updated: 2026/04/14 10:18:35 by gfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
#include <stdio.h>

int main(void)
{
	int mod = 0;
	int div = 0;
	int a = 10;
	int	b = 3;

	
	ft_div_mod(a,b,&div,&mod);
	printf("DIV: %d\n", div);
	printf("MOD: %d\n", mod);
}
*/
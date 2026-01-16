/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dminh <dminh@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:41:14 by dminh             #+#    #+#             */
/*   Updated: 2026/01/16 15:41:14 by dminh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atol(char *str)
{
	int		i;
	int		sign;
	long	res;

	if (!str)
		return (0);
	i = 0;
	res = 0;
	sign = sign;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++
	}
	while (str[i] >= '0' && str[i] <= '9')
		res = res * 10 + (str[i++] - '0');
	return (res * sign);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:05:16 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:11:23 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	count_dig(int n)
{
	size_t	count;

	count = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static	void	fill_number(char *result, long temp, size_t i)
{
	while (temp != 0)
	{
		result[i] = (temp % 10) + '0';
		temp = temp / 10;
		if (temp > 0)
			i--;
	}
}

static	char	*allocate_result(size_t count)
{
	char	*result;

	result = malloc(count * sizeof(char));
	if (!result)
		return (NULL);
	result[count - 1] = '\0';
	return (result);
}

static	int	get_sign(int n, long *temp)
{
	if (n < 0)
	{
		*temp = -(long)n;
		return (-1);
	}
	*temp = n;
	return (1);
}

char	*ft_itoa(int n)
{
	char	*result;
	size_t	count;
	size_t	i;
	int		sign;
	long	temp;

	count = count_dig(n) + 1;
	sign = get_sign(n, &temp);
	if (sign == -1)
		count++;
	result = allocate_result(count);
	if (!result)
		return (NULL);
	if (n == 0)
		result[0] = '0';
	else
	{
		i = count - 2;
		fill_number(result, temp, i);
	}
	if (sign == -1)
		result[0] = '-';
	return (result);
}
/*int	main(void)
{
	char	*result;

	result = ft_itoa(-2147483648);
	printf("Resultado: %s\n", result);
	free(result);
	return (0);
}*/
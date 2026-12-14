/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:50:28 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:50:29 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	i;

	dest_len = 0;
	while (dest_len < size && dest[dest_len])
	{
		dest_len++;
	}
	src_len = ft_strlen(src);
	if (size <= dest_len)
		return (size + src_len);
	i = 0;
	while (src[i] && dest_len + i < size - 1)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}
/* int main()
{
	char d[20] = "lucas, ";
	const char s[] = "é legal";
	//size_t result;


	printf("antes: %s\n", d);
	ft_strlcat(d,s,16);
	printf("depois: %s\n", d);
	//result = ft_strlcat(d,s, 20);
	//printf("Depois: '%s' retorno: %zu\n", d, result);
} */
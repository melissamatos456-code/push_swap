/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:32:10 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:33:31 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (dest);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d < s)
		return (ft_memcpy(dest, src, len));
	while (len > 0)
	{
		len--;
		d[len] = s[len];
	}
	return (dest);
}
/*
int main()
{
	char	s1[] = "abcdef";
	char	s2[] = "xyabcd";

	ft_memmove(s1 + 2, s1, 4);
	printf("d >= s: %s\n", s1);
	ft_memmove(s2, s2 + 2, 4);
	printf("d < s:  %s\n", s2);
} */
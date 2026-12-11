/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:56:09 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:56:18 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	sub_len;
	char	*substr;

	sub_len = len;
	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		sub_len = s_len - start;
	substr = malloc(sub_len + 1);
	if (!substr)
		return (NULL);
	ft_strlcpy(substr, s + start, sub_len + 1);
	return (substr);
}
/*
int main(void)
{
	char *original = "ABCDEFGHIJK";
	unsigned int start = 5;
	size_t len = 3;
	char *result;

	printf("original: [%s]\n", original);

	result = ft_substr(NULL, start, len);
	if (!result)
	{
		printf("Erro: malloc falhou.\n");
		return (1);
	}

	printf("substring: [%s]\n", result);
	free(result);

	return (0);
} */
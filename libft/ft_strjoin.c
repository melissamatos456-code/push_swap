/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:49:11 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:49:29 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_s1;
	size_t	len_s2;
	size_t	len_total;
	char	*result;

	if (!s1 || !s2)
		return (NULL);
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	if (len_s2 > SIZE_MAX - len_s1)
		return (NULL);
	len_total = len_s1 + len_s2;
	if (len_total == SIZE_MAX)
		return (NULL);
	result = malloc(len_total + 1);
	if (!result)
		return (NULL);
	ft_strlcpy(result, s1, len_total + 1);
	ft_strlcat(result, s2, len_total + 1);
	return (result);
}
/* int main()
{
	char *s1 = "Me chamo ";
	char *s2 = "Lucas e sou lindo";
	char *result;

	result = ft_strjoin(s1, s2);
	if(!result)
		return(1);
	printf("s1: [%s]\n", s1);
	printf("s2: [%s]\n", s2);
	printf("result: [%s]\n", result);

	free(result);
}*/
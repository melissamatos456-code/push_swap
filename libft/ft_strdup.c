/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:48:02 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:48:14 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*dup;

	len = ft_strlen(s);
	dup = malloc(len + 1);
	if (!dup)
		return (NULL);
	ft_strlcpy(dup, s, len + 1);
	return (dup);
}
/*int	main(void)
{
	char	*original;
	char	*copia;

	original = "42_Lisboa";
	copia = ft_strdup(original);
	if (!copia)
		return (1);
	printf("Original: %s\n", original);
	printf("Copia: %s\n", copia);
	free(copia);
	return (0);
}*/
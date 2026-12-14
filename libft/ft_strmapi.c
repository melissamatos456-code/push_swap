/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:52:37 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:52:45 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*result;

	if (!s || !f)
		return (NULL);
	result = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!result)
		return (NULL);
	i = 0;
	while (s[i])
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}
/*
char transformer(unsigned int i,char c)
{
	(void)i;
	return(ft_toupper(c));
}
int main()
{
	const char *s = "lucas";
	char *resultado;
	printf("antes da alteração: [%s]\n", s);
	resultado = ft_strmapi(s, transformer);
	if (!resultado)
		return(1);
	printf("testando toupper: [%s]\n", resultado);
	free(resultado);
}*/
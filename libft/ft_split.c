/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:45:33 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:47:16 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static	size_t	word_len(char const *s, size_t i, char c)
{
	size_t	j;

	j = i;
	while (s[j] && s[j] != c)
	{
		j++;
	}
	return (j - i);
}

static	char	*word_copy(char const *s, size_t i, size_t len)
{
	char	*word;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	ft_strlcpy(word, s + i, len + 1);
	return (word);
}

static	char	**free_all(char **result, size_t count)
{
	while (count > 0)
	{
		count--;
		free(result[count]);
	}
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	count;
	char	**result;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	result = malloc((count + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			result[count] = word_copy(s, i, word_len(s, i, c));
			if (!result[count])
				return (free_all(result, count));
			count++;
		}
		i++;
	}
	result[count] = NULL;
	return (result);
}

/*int main()
{
	char const *s ="CASA";
	char c = '/';
	char **result;
	size_t i;

	printf("antes da função: [%s]\n", s);
	result = ft_split(s, c);
	if(!result)
		return(1);
	i = 0;
	while(result[i])
	{
		printf("depois da função: [%s]\n", result[i]);
		free(result[i]);
		i++;
	}
	free(result);
	return(0);
}*/
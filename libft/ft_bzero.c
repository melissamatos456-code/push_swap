/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:53:05 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 13:53:50 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

/*int main()
{
    char s[] = "lcuas e lugal";
    int arr[3] = {10, 20, 30};

    ft_bzero(s, 12);
    ft_bzero(arr, 3);
    printf("%d %d %d\n", arr[0], arr[1], arr[2]);
    printf("%s\n", s);
    printf("%s\n", s + 12);
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cida-sil <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 08:25:52 by cida-sil          #+#    #+#             */
/*   Updated: 2026/02/04 09:54:00 by cida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}	
	return (dest);
}

/*#include <unistd.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n);
	
int main(void)
{
	char src[] = "Hello World";
	char dest[20];
	unsigned int n = 3;

	ft_strncpy(dest, src, n);
	write(1, dest, 5);
	
	return (0);
}*/

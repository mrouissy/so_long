/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 10:54:32 by mrouissy          #+#    #+#             */
/*   Updated: 2025/01/25 10:33:51 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strcmp(const char *str, const char *str1)
{
	unsigned int	i;

	i = 0;
	while (str[i] && str1[i] && str[i] == str1[i])
		i++;
	return ((unsigned char)str[i] - (unsigned char)str1[i]);
}

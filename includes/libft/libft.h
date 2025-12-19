/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrouissy <mrouissy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 16:11:56 by mrouissy          #+#    #+#             */
/*   Updated: 2025/03/15 23:16:02 by mrouissy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

char	*ft_strnstr(const char *str, const char *tofind, int len);
char	*ft_strrchr(const char *str, int c);
char	**ft_split(char *s, char c);

int		ft_strlen(const char *str);
int		ft_strcmp(const char *str, const char *str1);

size_t	ft_strlcpy(char *dest, const char *src, size_t sdest);
int		count(char *str1, int sep);

void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(long n, int fd);

#endif

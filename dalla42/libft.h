#ifndef LIBFT_H
#define LIBFT_H

#include <stdio.h>
#include <unistd.h>
#include <libft.h>

int ft_isalpha(int c);

int ft_isdigit(int c);

int ft_isalnum(int c);

int ft_isascii(int c);

int ft_isprint(int c);

int ft_strlen(const char *str);

void *ft_memset(void *s, int c, size_t n);

void bzero(void *s, size_t n);

int ft_strlen(const char *str);

void	*ft_memcpy(void *dest, const void *src, size_t n);

void    *ft_memmove(void *dest, const void *src, size_t n);

size_t
	strlcpy(char *dst, const char *src, size_t size);
size_t
     strlcat(char *dst, const char *src, size_t size);

int	toupper(int c);

int	tolower(int c);

char	*ft_strchr(char *s, int c);

int     ft_strncmp(const char *s1, const char *s2, size_t n);

#endif


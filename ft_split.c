/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:39:47 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/30 13:59:36 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_strs(const char *s, char c)
{
	int	str_count;
	int	index;

	str_count = 0;
	index = 0;
	while (s[index])
	{
		if (!index && s[index] != c)
			str_count++;
		else if (s[index] != c && s[index - 1] == c)
			str_count++;
		index++;
	}
	return (str_count);
}

static char	**allocate_strs(char **strs, const char *s, char c)
{
	int	substr_len;
	int	index;
	int	array_index;

	substr_len = 0;
	index = 0;
	array_index = 0;
	while (s[index])
	{
		if (s[index] != c)
			substr_len++;
		if ((s[index] == c && index && s[index - 1] != c)
			|| (s[index] != c && s[index + 1] == '\0'))
		{
			strs[array_index] = malloc(sizeof(char) * (substr_len + 1));
			if (!strs[array_index])
				return (NULL);
			substr_len = 0;
			array_index++;
		}
		index++;
	}
	return (strs);
}

static char	**fill_strs(char **strs, const char *s, char c)
{
	int	index;
	int	array_index;
	int	substr_index;

	index = 0;
	array_index = 0;
	substr_index = 0;
	while (s[index])
	{
		if (s[index] != c)
			strs[array_index][substr_index++] = s[index];
		if (s[index] != c && s[index + 1] == '\0')
			strs[array_index][substr_index] = '\0';
		if (s[index] == c && index && s[index - 1] != c)
		{
			strs[array_index][substr_index] = '\0';
			array_index++;
			substr_index = 0;
		}
		index++;
	}
	return (strs);
}

static char	**free_array(char **strs)
{
	int	index;

	index = 0;
	while (strs[index])
		free(strs[index++]);
	free(strs);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**str_array;
	int		str_count;

	if (!s)
	{
		str_array = malloc(sizeof(char) * 1);
		if (!str_array)
			return (NULL);
		*str_array = 0;
		return (str_array);
	}
	str_count = count_strs(s, c);
	str_array = malloc(sizeof(*str_array) * (str_count + 1));
	if (!str_array)
		return (NULL);
	if (allocate_strs(str_array, s, c))
	{
		fill_strs(str_array, s, c);
		str_array[str_count] = NULL;
	}
	else
		str_array = free_array(str_array);
	return (str_array);
}

/*
static int	ft_count_words(const char *s, char c)
{
	int	words;
	int	i;

	words = 0;
	i = 0;
	while (s[i])
	{
		if (i == 0 && s[i] != c)
			words++;
		if (i > 0 && s[i] != c && s[i - 1] == c)
			words++;
		i++;
	}
	return (words);
}

static char	**ft_malloc_strs(char **strs, const char *s, char c)
{
	int	count;
	int	i;
	int	x;

	count = 0;
	i = 0;
	x = 0;
	while (s[i])
	{
		if (s[i] != c)
			count++;
		if ((s[i] == c && i > 0 && s[i - 1] != c)
			|| (s[i] != c && s[i + 1] == '\0'))
		{
			strs[x] = malloc(sizeof(char) * (count + 1));
			if (!strs[x])
				return (NULL);
			count = 0;
			x++;
		}
		i++;
	}
	return (strs);
}

static char	**ft_cpy_strs(char **strs, const char *s, char c)
{
	int	i;
	int	x;
	int	y;

	i = 0;
	x = 0;
	y = 0;
	while (s[i])
	{
		if (s[i] != c)
			strs[x][y++] = s[i];
		if (s[i] != c && s[i + 1] == '\0')
			strs[x][y] = '\0';
		if (s[i] == c && i > 0 && s[i - 1] != c)
		{
			strs[x][y] = '\0';
			x++;
			y = 0;
		}
		i++;
	}
	return (strs);
}

static char	**ft_merror(char **strs)
{
	int	i;

	i = 0;
	while (strs[i])
	{
		free(strs[i]);
		strs[i] = NULL;
		i++;
	}
	free(strs);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**strs;
	int		wordcount;

	if (!s)
	{
		strs = malloc(sizeof(char) * 1);
		if (!strs)
			return (NULL);
		*strs = NULL;
		return (strs);
	}
	wordcount = ft_count_words(s, c);
	strs = malloc(sizeof(*strs) * (wordcount + 1));
	if (!strs)
		return (NULL);
	if (ft_malloc_strs(strs, s, c))
	{
		ft_cpy_strs(strs, s, c);
		strs[wordcount] = NULL;
	}
	else
		strs = ft_merror(strs);
	return (strs);
}
















int	main(void)
{
	char	*str ="                       ";
	char	sep = ' ';
	char	**result = ft_split(str, sep);
	char	**result2 = ft_split_2(str, sep);
	int		i = 0;

	if (!result || !result2)
	{
		printf("ft_split returned NULL\n");
		return (1);
	}

	while (result[i])
	{
		printf("result[%d] = \"%s\"\n", i, result[i]);
		free(result[i]);
                printf("result2[%d] = \"%s\"\n", i, result2[i]);
		free(result2[i]);
		i++;
	}
	free(result);
	free(result2);

	return (0);
}*/

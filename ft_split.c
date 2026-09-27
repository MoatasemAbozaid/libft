#include "libft.h"

static size_t	ft_count_words(char const *s, char c)
{
	size_t	i;
	size_t	word_count;

	i = 0;
	word_count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			word_count++;
		i++;
	}
	return (word_count);
}

static size_t	ft_allocate_words(char c, char **char_matrix, char const *s)
{
	size_t	i;
	size_t	j;
	size_t	word_start;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			word_start = i;
			while (s[i] && s[i] != c)
				i++;
			char_matrix[j] = ft_substr(s, word_start, i - word_start);
			if (!char_matrix[j])
				return (j);
			j++;
		}
		else
			i++;
	}
	char_matrix[j] = 0;
	return (j);
}

static void	ft_cleanup(char **char_matrix, size_t j)
{
	while (j > 0)
		free(char_matrix[--j]);
	free(char_matrix);
}

char	**ft_split(char const *s, char c)
{
	char	**char_matrix;
	size_t	last_j;
	size_t	word_count;

	if (!s)
		return (NULL);
	word_count = ft_count_words(s, c);
	char_matrix = malloc((word_count + 1) * sizeof(char *));
	if (!char_matrix)
		return (NULL);
	last_j = ft_allocate_words(c, char_matrix, s);
	if (last_j < word_count)
	{
		ft_cleanup(char_matrix, last_j);
		return (NULL);
	}
	return (char_matrix);
}

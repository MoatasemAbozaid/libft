#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	total_size;

	if (!s1 || !s2)
		return (NULL);
	total_size = ft_strlen(s1) + ft_strlen(s2) + 1;
	str = malloc (total_size);
	if (!str)
		return (NULL);
	ft_strlcpy(str, s1, total_size);
	ft_strlcat(str, s2, total_size);
	return (str);
}

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	size_t	temp;
	int		not_found;

	i = 0;
	temp = 0;
	not_found = 1;
	while (s[i])
	{
		if (s[i] == (unsigned char)c)
		{
			temp = i;
			not_found = 0;
		}
		i++;
	}
	if ((unsigned char)c == 0)
		return ((char *)&s[i]);
	if (not_found == 1)
		return (NULL);
	return ((char *)&s[temp]);
}

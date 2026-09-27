#include "libft.h"

int	ft_tolower(int c)
{
	unsigned char	chr;

	chr = c;
	if (chr >= 65 && chr <= 90)
		return (c | 32);
	return (c);
}

#include "libft.h"

int	ft_toupper(int c)
{
	unsigned char	chr;

	chr = c;
	if (chr >= 97 && chr <= 122)
		return (c & ~32);
	return (c);
}

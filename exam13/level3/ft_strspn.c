#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;
	size_t	j;
	int		found;

	i = 0;
	while (s[i])
	{
		j = 0;
		found = 0;
		// On vérifie si s[i] est présent dans accept
		while (accept[j])
		{
			if (s[i] == accept[j])
			{
				found = 1; // Le caractère est autorisé !
				break;
			}
			j++;
		}
		// Si le caractère actuel de s n'était PAS dans accept, la chaîne se brise ici
		if (found == 0)
			return (i);
		i++;
	}
	return (i);
}
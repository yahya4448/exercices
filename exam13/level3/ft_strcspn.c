#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	i;
	size_t	j;

	i = 0;
	// On parcourt la chaîne principale s
	while (s[i])
	{
		j = 0;
		// On compare s[i] avec chaque caractère de reject
		while (reject[j])
		{
			// Dès qu'on trouve un caractère interdit, on s'arrête 
			// et on renvoie l'index actuel 'i'
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	// Si aucun caractère interdit n'a été trouvé, i vaut la longueur de s
	return (i);
}
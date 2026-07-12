
char	*ft_strpbrk(const char *s1, const char *s2){
	int	i;
	int	j;

	i = 0;
	// On parcourt la chaîne principale s
	while (s1[i])
	{
		j = 0;
		// On compare s[i] avec chaque caractère de reject
		while (s2[j])
		{
			// Dès qu'on trouve un caractère interdit, on s'arrête 
			// et on renvoie l'index actuel 'i'
			if (s1[i] == s2[j])
				return (&s1[i]);
			j++;
		}
		i++;
	}
	// Si aucun caractère interdit n'a été trouvé, i vaut la longueur de s
	return (0);
}
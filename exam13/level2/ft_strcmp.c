#include <unistd.h>
#include <stdio.h>

int    ft_strcmp(char *s1, char *s2)
{   
    int i = 0;
    while (s1[i] && s2[i] && s1[i] == s2[i])
    {
        i++;
    }
    return (s1[i] - s2[i]);
}
int main()
{
            char S2[20] = "yahyamoke";
            char S1[20] = "yahxamoke";
            printf("%d", ft_strcmp(S1,S2));
            return 0;      
}

#include <unistd.h>
#include <stdio.h>

int	ft_strlen(char *str)
{   
    int i = 0;
    while (str[i])
    {
        i++;
    }
    return i ;
}

char    *ft_strrev(char *str)
{
    int i = 0 ;
    char tmp ;
    int j = ft_strlen(str) - 1 ;
    while (i < j)
    {
        tmp = str[i] ;
        str[i] = str[j] ;
        str[j] = tmp;
        i++;
        j--;
    }
    return str;
}

int main() {
    char str[] = "Hello";
    printf("Avant : %s\n", str);
    ft_strrev(str);
    printf("Après : %s\n", str);
    return 0;
}
#include <unistd.h>
#include <string.h>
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
int main()
{
        char S2[20] = "yahyamokeaw9";
        char S1[20] = "";
        strcpy(S1 ,S2);
        int j = 0;
        while (S1[j])
        {
            write(1 ,&S1[j], 1);
            j++;
        }
        write(1, "\n", 1);
        printf("%d\n", ft_strlen(S1));
        printf("%d\n", ft_strlen(S2));
        return 0;
        
}
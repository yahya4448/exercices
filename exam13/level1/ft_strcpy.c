#include <unistd.h>

char    *ft_strcpy(char *s1, char *s2)
{   
    int i = 0;
    while (s2[i])
    {
        s1[i] = s2[i];
        i++;
    }
    s1[i]= '\0';
    return s1 ;
}
int main()
{
        char S2[20] = "yahyamokeaw9";
        char S1[20] = "";
        ft_strcpy(S1 ,S2);
        int j = 0;
        while (S1[j])
        {
            write(1 ,&S1[j], 1);
            j++;
        }
        return 0;
        
}

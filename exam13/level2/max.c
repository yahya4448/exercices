#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int		max(int* tab, unsigned int len)
{
    unsigned int i = 1 ;
    int max = tab[0];
    if (len == 0)
        return 0 ; 
    while(i < len)
    {
        if (tab[i] > max)
            max = tab[i] ;
        i++;
    }
    return max ;
}
int main()
{
    int *tab;
    if (!(tab = (int*)malloc(sizeof(int) * 4)))//
		return (0);
    tab[1] = 234 ;
    tab[2] = 5 ;
    tab[3] = 1 ;
    tab[4] = 17 ;
    printf("%d", max(tab, 4));
    return 0;

}

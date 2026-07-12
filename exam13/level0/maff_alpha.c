#include <unistd.h>

int main()
{
    char i = 'a';
    while (i <= 'z')
    {
        if (i % 2 == 0){
           char tmp = i - 32 ;
           write(1, &tmp , 1);
        }
        else{  
            write(1, &i , 1); 
        }       
        i++;
    }

    return 0 ; 
}
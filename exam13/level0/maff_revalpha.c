#include <unistd.h>

int main()
{
    char i = 'Z';
    while (i >= 'A')
    {
        if (i % 2 == 0){
           char tmp = i + 32 ;
           write(1, &tmp , 1);
        }
        else{  
            write(1, &i , 1); 
        }       
        i--;
    }
    write(1, "\n", 1);

    return 0 ; 
}
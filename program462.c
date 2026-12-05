// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
void Display()
{
   static int icnt = 1;   
    
    if(icnt <= 4)
    {
        printf("*\n");
        icnt++;
        Display();  
    }           
}

int main()
{
    
    Display();

    printf("end of main\n");

    return EXIT_SUCCESS;
}
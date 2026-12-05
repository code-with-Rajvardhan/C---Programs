// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display()
{
   auto int icnt = 0;   // issue due to auto storage class
    
    icnt = 1;

    if(icnt <= 3)
    {
        printf("Jay Ganesh\n");
        icnt++;
        Display();
    }
             
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}
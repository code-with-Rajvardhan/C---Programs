// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
void Display()
{
   static int icnt = 1;   // issue solve due to static storage class
    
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
    printf("end of main");

    return EXIT_SUCCESS;
}
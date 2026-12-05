// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display()
{
   static int icnt = 0;      // variable preserve for using static word..

    printf("Jay Ganesh...%d\n",icnt);
    icnt++;
    Display();
             
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}
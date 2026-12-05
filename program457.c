// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display()
{
   auto int icnt = 0;  // every local variable is by default auto ...

    printf("Jay Ganesh...%d\n",icnt);
    icnt++;
    Display();
             
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}
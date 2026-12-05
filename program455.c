// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    printf("Jay Ganesh...\n");
    Display();
             
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}
// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int icnt = 0;

    printf("Jay Ganesh...%d\n",icnt);
    icnt++;
    Display();
             
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}
// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
void Display()
{
    int icnt = 0; 

     icnt = 1;   
    
    while(icnt <= 4)
    {
        printf("*\n");
        icnt++;
        
    }           
}

int main()
{
    
    Display();

    printf("end of main\n");

    return EXIT_SUCCESS;
}
// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int icnt = 0; 

     icnt = 1;   
    
    while(icnt <= iNo)
    {
        printf("*\n");
        icnt++;
        
    }           
}

int main()
{
    int iValue = 0;

    printf("enter the frequency :\n");
    scanf("%d",&iValue);

    
    Display(iValue);

    printf("end of main\n");

    return EXIT_SUCCESS;
}
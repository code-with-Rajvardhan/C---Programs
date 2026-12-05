// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
void Display(int iNo)
{
   static int icnt = 1; 
    
    if(icnt <= iNo)
    {
        printf("*\n");
        icnt++;
        Display(iNo); 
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
// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
long int Factorial(int iNo)
{
    static int icnt = 1;
    static long int isum = 1;

    if(icnt <= iNo)
    {
        isum = isum * icnt;
        icnt++; 
        Factorial(iNo);  
    }  

    return isum;         
}

int main()
{
    int iValue = 0;
   long int iRet = 0;

    printf("enter the frequency :\n");
    scanf("%d",&iValue);

     iRet = Factorial(iValue);

    printf("Factorial is : %ld\n",iRet);

    return EXIT_SUCCESS;
}
// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>
int Addition(int iNo)
{
    static int icnt = 1;
    static int isum = 0;

    if(icnt <= iNo)
    {
        isum = isum + icnt;
        icnt++; 
        Addition(iNo);  
    }  

    return isum;         
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("enter the frequency :\n");
    scanf("%d",&iValue);

    
     iRet = Addition(iValue);

    printf("Addition is : %d\n",iRet);

    return EXIT_SUCCESS;
}
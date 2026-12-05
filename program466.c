// calling a function from the fucntion by itself is called as recursion....
#include<stdio.h>
#include<stdlib.h>

// input : 4
// output : 10 (1+2+3+4)

int Addition(int iNo)
{
    int icnt = 0, isum = 0;

     icnt = 1;   
    
    while(icnt <= iNo)
    {
        isum = isum + icnt;
        icnt++;
        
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
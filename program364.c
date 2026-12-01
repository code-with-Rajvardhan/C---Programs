#include<stdio.h>
#include<stdlib.h>

void  EvenOddCount(int Arr[],int iLen)
{
    int icnt = 0 , icountEven = 0, icountOdd = 0;
    
    for(icnt = 0; icnt < iLen; icnt++)
    {
        if( Arr[icnt] % 2 == 0)
        {
            icountEven++;
        } 
        else
        {
            icountOdd++;
        }
    
    }

    printf("No of even elements : %d, odd element : %d",icountEven,icountOdd);
}
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0;

    printf("enter no of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)    
    {
        printf("Error : unable to alloacate memory\n");    // validation 
        return EXIT_FAILURE;
    }

    printf("enter the element:\n");
    for(icnt = 0; icnt< iSize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    EvenOddCount(ptr,iSize);

    free(ptr);
    

    return EXIT_SUCCESS;
}
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 
void Update(int Arr[], int iLen)
 {
    int icnt = 0;

    for(icnt = 0; icnt < iLen; icnt++)
    {
        if(Arr[icnt] % 2 == 0)
        {
            Arr[icnt] = 0;
        }
        else
        {
             Arr[icnt] = 1;
        }
        
    }
 }
    
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0,  iRet = 0;
    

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

    Update(ptr,iSize);

    printf("array after updation:\n");
    for(icnt= 0; icnt < iSize; icnt++)
    {
        printf("%d\n",ptr[icnt]);
    }

     free(ptr);
    

    return EXIT_SUCCESS;
}
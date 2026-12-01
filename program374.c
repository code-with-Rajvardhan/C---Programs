#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
// linear search
bool SearchElement(int Arr[], int iLen, int iNo)
{
    int icnt = 0;
    bool bFlag = false;
    
    icnt = 0;

    while(icnt < iLen)
    {
       if(Arr[icnt] == iNo)
       {
           
            bFlag = true;  // early exit
            break;
       } 
       icnt++;
       
    }
    return bFlag;

}
    // time complexcity : O(N)
    
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0,  iValue = 0;
    bool bret =  false;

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

    printf("enter the no that you want to search :\n");
    scanf("%d",& iValue);

     bret = SearchElement(ptr,iSize,iValue);

     if(bret == true)
     {
        printf("value is Available \n ");
     }
     else
     {
        printf("Value isnt Available \n");
     }

    

    free(ptr);
    

    return EXIT_SUCCESS;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0;

    printf("enter no of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)    // issue resolved 
    {
        printf("Error : unable to alloacate memory\n");    // validation 
        return EXIT_FAILURE;
    }

    printf("enter the element:\n");
    for(icnt = 0; icnt< iSize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    // funciton call

    free(ptr);
    

    return EXIT_SUCCESS;
}
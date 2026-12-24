#include <stdio.h>
#include <conio.h>

void main()
{
    int a[100],i,n,x,found=0;
    printf("Enter size of array: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");

    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
        
    }

    printf("Enter element to search:\n");
    scanf("%d",&x);

    for ( i = 0; i < n; i++)
    {
        if(a[i]==x)
        {
            printf("Element found at position %d",i+1);
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Element not found");
    }
   getch();
     
} 
 
#include<stdio.h>
void main(){
    int i,j,arr[10],n;
    printf("Enter the elements: ");
    scanf("%d",&n);
    printf("\nEnter %d elements: ",n);
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nArray elements: ");
    for ( i = 0; i < n; i++)
    {
        printf("%d\n",arr[i]);
    }

    for ( i = 0; i <n-1; i++)
    {
        for ( j = 0; j <n-i-1; j++)
        {
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }
    printf("\nSorted elements: ");
    for ( i = 0; i < n; i++)
    {
        printf("%d\n",arr[i]);
    }      
}   
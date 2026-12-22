
#include <stdio.h>
#include<stdlib.h>

int main()
{
    int*arr,i,n;
    scanf("%d",&n);
    arr=(int*)calloc(n,sizeof(int));
    if(arr==NULL)
    {
        printf("memory not allocated");
    }
    else{
        for(i=0;i<n;i++){
            arr[i]=i+1;
        
        }
        printf("the elements of array are :");
        for(i=0;i<n;i++){
            printf("%d",arr[i]);
        }
    }
    return 0;
}
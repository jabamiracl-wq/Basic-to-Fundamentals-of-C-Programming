#include <stdio.h>

int main()
{
    int arr[] = {5,10,2,3,9,8,7};
    int l = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
        for(int j=0;j<l;j++){
            if(arr[j+1]<arr[j]){
                int t = arr[j];
                arr[j]=arr[j+1];
                arr[j+1] = t;
            }
        }
    }
    for(int i = 0;i<l;i++){
        printf(" %d",arr[i]);
    }
}
            
    
    
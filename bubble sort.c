#include <stdio.h>

int main()
{
    int arr[]={5,66,33,77,88,99};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        int min=i;
        for(int j=i+1;j<len;j++){
            if(min>arr[j]){
                min=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
    for(int i=0;i<len;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
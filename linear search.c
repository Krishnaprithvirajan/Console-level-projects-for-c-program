#include<stdio.h>
int main(){
    int arr[]={31,28,32,25,5,63,67,4,94};
    int target=4;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("Found");
            return 0;
        }
    }
    printf("Not Found");
    return 0;
}
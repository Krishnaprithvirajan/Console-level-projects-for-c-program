#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int e=sizeof(arr)/sizeof(arr[0]-1);
    int target=5;
    int s=0;
    while(s<=e){
    int mid=s+(e-s)/2;
        if(arr[mid]==target){
            printf("Found");
            return 0;
        }
    else if(target>arr[mid]){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
    }
    printf("Not Found");
    return 0;
}
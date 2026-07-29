#include<stdio.h>

int binarySearch(int arr[],int n,int key){
    int low = 1;
    int high = n;
    while(low<=high){
        int mid = (low+high)/2;
        
        if(arr[mid]==key)
            return mid;
        else if(arr[mid]<key)
            low = mid+1;
        else
            high = mid-1;
    }
    return -1;
}
int main(){
    int arr[] = {11,22,33,44,55,66,77,88};
    int key = 44;
    int n = sizeof(arr)/sizeof(arr[0]);
    int result = binarySearch(arr,n,key);
    if(result == -1)
        printf("Element is not present in array");
    else
        printf("Element is present at index %d",result);
}
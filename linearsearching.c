#include <stdio.h>

int linearsearch(int arr[],int n,int key){
    int i;
    for(i=0;i<n;i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[10]={10,20,30,40,50,60,70,80};
    int n=8;
    int key=50;
    int i;
    int result=linearsearch(arr,n,key);
    if(result!=-1){
        printf("Found at %d ",result);
    }
    else{
        printf("Not found\n");
    }
    return 0;
}
#include<stdio.h>

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter jump size : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int max = 0, i= 0;
    while(i<=max && i < n){
        int x = arr[i] + i;
        if(x > max){
            max = x;
        }
        i++;
    }

    if(max >= n){
        printf("Person can reach the end");
    }
    else{
        printf("Person cannot reach the end");
    }
}
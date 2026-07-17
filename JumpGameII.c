#include<stdio.h>
#include<limits.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int minJumps(int idx , int *arr,int n, int jumps){
    if(idx >= n-1){
        return jumps;
    }

    int mini = INT_MAX;
    for(int i=1;i<= arr[idx];i++){
        mini = min(mini , minJumps(idx+i , arr , n, jumps+1));
    }

    return mini;
}

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter jump size : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int jumps = minJumps(0, arr, n , 0);

    printf("Min Jumps : %d", jumps);

    return 0;

}
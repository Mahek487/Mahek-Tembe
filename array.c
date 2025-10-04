#include<stdio.h>
#include<stdlib.h>
int main() {
    int i, arr[10]={1,2,3,2,1,3,4,5,9,0};
    for(int i = 0; i<=9; i++)
    printf("array[%d]=%d\n", i, arr[i]);
    return 0;
}
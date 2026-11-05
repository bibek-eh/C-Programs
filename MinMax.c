#include<stdio.h>

void main(){
    int a[5],i;
    for(i=0; i<5; i++){
        printf("Enter element a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    int min = a[0];
    int max = a[0];
    for(i=0; i<5; i++){
        if(a[i]>max){
            max = a[i];
        }
        if(a[i]<min){
            min = a[i];
        }
    }
    printf("Maximum value is %d\n",max);
    printf("Minimum value is %d\n",min);
}
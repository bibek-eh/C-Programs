
//Example of 2D array 
#include<stdio.h>
void main(){
    int a[3][3],i,j;
for(i=0; i<3; i++){
for(j=0; j<3; j++){
printf("Enter elements of matrix a[%d][%d]:",i+1,j+1);
scanf("%d",&a[i][j]);
        }
    }
printf("\nProduct of matrix X 2 is :-\n");
for(i=0; i<3; i++){
for(j=0; j<3; j++){
printf("%d\t",a[i][j]*2);
        }
printf("\n");
    }
}

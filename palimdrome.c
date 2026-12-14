#include<stdio.h>

void palindrome(int);

void main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    palindrome(n);
}

void palindrome(int n){
    int r,rev=0,temp;
    temp=n;
    while(n!=0){
        r=n%10;
        rev=rev*10+r;
        n/=10;
    }
    if(temp==rev){
        printf("%d is palindorme",rev);
    }
    else{
        printf("%d is not palindorme",rev);
    }
}
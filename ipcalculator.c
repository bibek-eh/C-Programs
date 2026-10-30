#include<stdio.h>
#include<math.h>

void main(){
    int n;
    double ip;
    printf("Enter Subnet: ");
    scanf("%d",&n);
    ip = pow(2,32-n);
    printf("The total number of ips in %d network are: %.0lf\n",n,ip);
    printf("The total number of usable ips are :%.0lf\n",ip-2);
}
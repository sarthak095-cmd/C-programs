#include<stdio.h>
int main(){
int n;
printf("Enter the number: ");
scanf("%d",&n);
int count=0;
for (int i=2;i<n;i++){
    if (n%i==0){
        count++;
    }   
}
if (count==0){
    printf("The number is prime");
}
else printf("The number is not prime");
    return 0;
}

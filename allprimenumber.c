#include<stdio.h>
#include<stdbool.h>
int isprime(int n){
    for (int i=2;i<n;i++){
    if (n%i!=0){
    return true;
    }   
    else return false;
    }
}
int main(){
int n;
printf("Enter the limiting number: ");
scanf("%d",&n);
for (int i=2;i<n;i++){
    if(isprime(i)){
        printf(" %d ",i);
    }
}
    return 0;
}

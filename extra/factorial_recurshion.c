// factorial using recurshion
#include<stdio.h>

int fact(int n,int factorial){
    if(n<1){
        printf("Facrorial : %d\n",factorial);
        return factorial;
    }
    return fact(n-1,factorial*n);
}

int main(){

    fact(5,1);

    return 0;
}
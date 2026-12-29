// summetion of n numbers using resurshion...
#include<stdio.h>
int sum(int i,int accumulated_sum){
    if(i<1){
        printf("SUM : %d\n",accumulated_sum);
        return accumulated_sum;
    }
    return sum(i-1,accumulated_sum+i);
}
int main(){
    int n;

    printf("Enter number : ");
    scanf("%d",&n);

    sum(n,0);
    return 0;

}
//adding data at the biginning of the array 
#include<stdio.h>
int add(int array[],int n,int data){
    for(int i=n-1 ; i>=0 ; i--){
        array[i+1]=array[i];
    }
    
    array[0]=data;

    return n+1;
}
int main(){
    int array[5]={1,2,3,4,5};
    int n=5;
    int data;
    printf("enter data : ");
    scanf("%d",&data);
    int i;
    add(array,n,data);
    for(i=0 ; i<=n-1 ; i++){
        printf("%d\n",array[i]);
    }
    return 0;

}
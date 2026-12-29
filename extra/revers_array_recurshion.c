// array reversed using recurshion
#include<stdio.h>
int reverseArray(int array[],int st,int end){
    if(end<st){
        return ;
    }
    int temp=array[st];
    array[st]=array[end];
    array[end]=temp;

    return reverseArray(array,st+1,end-1);
}
int main(){

    int array[]={1,2,3,4,5};

    reverseArray(array, 0,4);

    for(int i=0 ; i<5 ; i++){
        printf("%d\n",array[i]);
    }

    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main(){
    int s1,s2;
    scanf("%d",&s1);
    scanf("%d",&s2);
    int i=0;
    int j=0;
    int arr1[s1],arr2[s2];

    printf("Input for arr1");
    for (i = 0; i < s1; i++){
        scanf("%d",arr1[i]);
    }
    printf("Input for arr2");
    for (i = 0; i < s2; i++){
        scanf("%d",arr2[i]);
    }
    int ld=0;
    int length = 0;
    int sum = 0;
    while (i<=s1 && i<=s2){
        
        sum = arr1[i] + arr2[j];

        if(sum>10){
            while (sum!=0){
                length++;
                ld = sum%10;
                sum/=10;
            }
            int k=0,ld=0;
            int temp = length-1;
            length=0;
            int temp1=0;
            while (sum!=0){
                length++;
                if (temp!=length){
                    ld = sum%10;
                    sum/=10;
                }
                else{       
                    temp1 = ld; 
                }
            }
            sum = arr1[i] + arr2 [j] + temp1;
        }
        else{
            continue;
        }
        i++;
        j++;
    }
    
}
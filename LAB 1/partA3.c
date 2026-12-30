//fibonacci

#include<stdio.h>
void main(){
    int a=0,b=1,n,c,i;
    
    printf("enter number of terms in range : ", n);
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        printf(" %d ",a);
         c = a+b;
         a = b;
         b = c;
    }
   
    // a=b c=a+b

}
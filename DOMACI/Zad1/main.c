#include <stdio.h>
#include <stdlib.h>

//Napisati kod koji stampa sve brojeve u rastucem poretku iz intervala a,b koji pri dijeljenju sa 7 daju ostatak 1 ili 4

int main()
{
    int a;
    int b;
    scanf("%d",&a);
    scanf("%d",&b);
    for(int i=a;i<=b;i++){
        if(i%7==1 || i%7==4){
            printf("%d ",i);
        }
    }
    return 0;
}

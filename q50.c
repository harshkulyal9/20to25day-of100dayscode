//inverted right triangle
#include<stdio.h>
int main(){
    int n;
    printf("enter the number of rows:");
    scanf("%d",&n);
       int m;
    printf("enter the number of column:");
    scanf("%d",&m);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;

}
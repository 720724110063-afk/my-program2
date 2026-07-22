#include<stdio.h>
int main(){

int i,j,k,m,n;
printf("enter number");
scanf("%d",&n);
for(i=1;i<=n;i++){

for(j=1;j<=n-i;j++)
{
    printf(" ");

}
for(k=i;k>=1;k--)
{
    printf("%d",k);
}
for(m=3;m<=i;m--)
{
    printf("%d",m);
}

printf("\n");
  
}

return 0;

}
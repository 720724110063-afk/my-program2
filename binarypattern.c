  #include<stdio.h>
  int main(){
    int i,j,n,k;
    printf("Enter a number:");
    scanf("%d",&n);
  
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) 
        {
            printf("  ");
             
          }
            for(k=i;k<=n;k++){
              if(i==1||k==n||i==n||k==i)
                  printf("*");
            else
                printf(" ");
            }
              
        printf("\n");
        
 }
 return 0;
  }
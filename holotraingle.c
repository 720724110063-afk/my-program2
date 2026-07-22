 
   #include<stdio.h>
  int main(){
    int i,j; 
    

    for(i=1;i<=4;i++){
      
        for(j=1;j<=i;j++){
            if (i==4||j==1||i==j)
              
              printf("*");
            else 
            printf(" ");
            
            } 
        printf("\n");
       
      
    }
  }
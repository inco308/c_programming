 #include <stdio.h>
 #include <stdlib.h>
 void sort(int *p,int n){
     for(int i=0;i<n-1;i++){
         for(int j=0;j<n-i-1;j++){
             if(*(p+j)>*(p+j+1)){
                 int t=*(p+j);
                 *(p+j)=*(p+j+1);
                 *(p+j+1)=t;
             }
         }
     }
 }
 int main()
 {
     int n;
     scanf("%d",&n);
     int *p=(int *)malloc(n*sizeof(int));
     for(int i=0;i<n;i++){
         scanf("%d",p+i);
     }
     sort(p,n);
     for(int i=0;i<n;i++){
         printf("%d",*(p+i));
     }
     return 0;
 }

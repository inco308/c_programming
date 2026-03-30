#include <stdio.h> 

int heshu(int x) {  
    int i, k;
        int flag = 0; 
        for (i = 2, k = x >> 1; i <= k; i++) {
            if (x % i == 0) { 
                flag = 1; 
                break; 
            } 
        }
        if (flag == 1) {
            return 1;
        } else return 0;
    return 0; 
}
int main(){
	for(int i=100;i<1000;i++){
		int flag=0;
		a:if(!heshu(i)){
			flag=1;
			break;
		}
		else {
		    i%=10;
		    goto a;
	    }
		if(!flag){
			printf("%d",i);
		}
	}
}

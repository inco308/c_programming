#include<stdio.h>
#define CHANGE 1
int main(){
	char c;
	while((c=getchar())!=EOF){
	    #if CHANGE
	    if(c>='a'&&c<='z'){
	    	putchar(c-'a'+'A');
	    }
	    else if(c>='A'&&c<='Z'){
		    putchar(c-'A'+'a');
	    } 
	    else putchar(c);
	    #else
	    putchar(c);
	    #endif
        }
	return 0;
}

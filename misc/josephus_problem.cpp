	#include<stdio.h>
	#define M 10
	#define N 3
	int main(void) {
		int lst[M]= {0}, return_list[M-1]={}, count = 1, out_num = 0;
		for (int i=0; (i<M && out_num<M); i++) {
			if (!lst[i]) {
				if (count==N) {
					lst[i] = 1;
					return_list[out_num] = i + 1;
					out_num++;
					count = 1;
				} else {
					if (i == M-1)
						i=-1;
					count++;
				}
			}
		}
		for (int i=0; i<M-1; i++)
			printf("%d\t",return_list[i]);
		return 0;
	}


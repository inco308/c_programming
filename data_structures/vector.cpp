#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	vector<int> a(5);
	a[0]=3;	
	a[1]=7;	
	a[2]=2;	
	a[3]=2;	
	a[4]=8;	
	int pos=upper_bound(a.begin(),a.end(),2)-a.begin();
	printf("%d\n",pos);
	sort(a.begin(),a.end(),greater<int>());
	for(int i=0;i<a.size();i++){
		cout<<a[i]<<' ';
	}
	return 0; 
}

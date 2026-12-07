#include<bits/stdc++.h>

using namespace std;

int main(){
	int n, cnt;cin >> n;
	int a[110], ton[1010] = {0};
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		ton[a[i]]++;
	}
	for(int i = 1; i <= 1000; i++){
		if(ton[i] != 0)
			cnt++;
	}
	cout << cnt << endl;
	for(int i = 1; i <= 1000; i++){
		if(ton[i] != 0)
			cout << i << " ";

	}
}

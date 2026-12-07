#include<bits/stdc++.h>

using namespace std;

bool cmp(const string a, const string b){
	return a+b > b+a;//直接算字典序--位数不同--报错 加起来算--位数永远相同
}

int main()
{
	int n;
	cin >> n;
	string ans = "";
	vector<string> l;//可变数组 
	for(int i = 0; i < n; i++){
		string s; 
		cin >> s;
		l.push_back(s);//输入--添加
	}
	sort(l.begin(), l.end(), cmp);//排序vector用 .begin() 和 .end()  
	for(int i = 0; i < n; i++){//拼接 
		ans += l[i];
	}
	cout << ans;
}

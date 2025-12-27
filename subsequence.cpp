#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main(){
	int n;
	cin >> n;
	vector<int> A(n);
	for(int i = 0 ; i < n ; i++){
		cin >> A[i];
	}
	int m = 1 << n;
	for(int i = 0 ; i < m ; i++){
		vector<int>ds;
		for(int j = 0 ; j < n ; j++){
			if(i & (1 << j)){
				ds.push_back(A[j]);
			}
		}
		cout<<"[";
		for(int i = 0 ;i < ds.size() ; i++){
			cout << ds[i];
		}
		cout <<"]" << endl;
		
	}
	return 0;
}
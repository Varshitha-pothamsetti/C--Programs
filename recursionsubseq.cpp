#include<bits/stdc++.h>
#include<iostream>
using namespace std;
void Fun(int idx, int n, vector<int>&A, vector<int>&ds){
	//base case
	if(idx>=n){
		for(auto i : ds){
             cout << i << " ";
		}
		cout << endl;
		return;
	}
	//pick
	ds.push_back(A[idx]);
	Fun(idx+1,n,A,ds);
	ds.pop_back();

	//non pick
	Fun(idx+1,n,A,ds);
}
int main(){
	int n;
	cin >> n;
	vector<int>A(n);
	for(int i=0;i<n;i++){
		cin >> A[i];
	}
	vector<int>ds;
	Fun(0,n,A,ds);
}
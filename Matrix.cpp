#include<bits/stdc++.h>
typedef vector<vector<int>>Matrix;
using namespace std;

Matrix MM(Matrix A, Matrix B, int n){
	Matrix res;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			res[i][j]=0
			for(int k=0;k<n;k++){
				res[i][j]=A[i][k]*B[k][j];
			}
		}
	}
	return res;
}
int main(){
	int n;
       Matrix A;
       Matrix B;
       cin >> A >> B ;
       Matrix C = MM(A,B,n);
}

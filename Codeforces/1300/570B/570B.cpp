#include<iostream>
#include<vector>
using namespace std;

int main(){
    int c, m;
    cin >> c >> m;

    if(c == 1){
		cout << 1;
		return 0;
	}
	if(m - 1 < c - m){
		cout << m + 1;
	}
	else{
		cout << m - 1;
	}

}
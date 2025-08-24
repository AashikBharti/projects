#include <bits/stdc++.h>

using namespace std;


unsigned long long hashing(string w){
	unsigned long long hash = 5381;
	for(char c: w){
		hash = ((hash<<5) + hash) + c;
	}
	return hash;
}


void hashMap(long long  *arr,int n,string word[],long long *rolls){

	for(int i = 0;i<n;i++){
		arr[hashing(word[i])%10] = rolls[i];
	}
}


int main(){
	long long * arr = new long long[10];
	string words[] = {"ashvani kumar","sri ram","mayank bharti","manvender meena"};
	long long rolls[] = {11,23,28,27};
	
	hashMap(arr,4,words,rolls);

	for(int i = 0;i<10;i++){
		cout<<arr[i]<<endl;
	}
	delete[] arr;
	return 0;
}
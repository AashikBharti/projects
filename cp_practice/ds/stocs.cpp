#include <bits/stdc++.h>
#include <vector>
using namespace std;

#define ll long long
#define INF 1e8

int main(){
    vector<int> stocks  = {7,1,5,3,6,4};
    int n = stocks.size();
    int profit = 0;
    for(int i = 1;i<n;i++){
        if(stocks[i] > stocks[i-1]){
            profit += stocks[i] - stocks[i-1];
        }
    }
    cout<<profit<<endl;
    return 0;
}

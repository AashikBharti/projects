// chapter 3 Sorting
#include <bits/stdc++.h>

using namespace std;
// void merge(vector<int> &array,int start,int middle,int end){
//     vector<int> temp;
//     int left = start;
//     int right = middle+1;
//     while(left<=middle && right<=end){
//         if (array[left]<=array[right]){
//             temp.push_back(array[left]);
//             left += 1;
//         }
//         else{
//             temp.push_back(array[right]);
//             right += 1;
//         }
//     }
//     while(left<=middle){
//         temp.push_back(array[left]);
//         left+=1;
//     }
//     while(right<=end){
//         temp.push_back(array[right]);
//         right+=1;
//     }
//     for (int i = start;i<=end;i++){
//         array[i] = temp[i-start];
//     }

// }
// void mergeSort(vector<int> &array,int start,int end){
//     if (start >=end){
//         return;
//     }

//     int middle = start + (end-start)/2;
//     mergeSort(array,start,middle);
//     mergeSort(array,middle+1,end);
//     merge(array,start,middle,end);
// }
int main(){

    // input size       required complexity
    // n<=10            O(n!)
    // n<=20            O(2^n)
    // n<=500           O(n^3)
    // n<=5000          O(n^2)
    // n<=10^6          O(nlogn) or O(n)
    // n is large       O(1) or O(logn)
    //
    // bubble sort, insertion sort O(n^2)
    //
    // Merge sort O(nlogn)
    //
    // vector<int> a = {2,6,3,8,4,5};
    // int n = sizeof(a)/sizeof(a[0]);
    // mergeSort(a, 0,n-1);

    // for (auto x:a){
    //     cout<<x<<endl;
    // }
    //
    // sort using libraries
    // sort(a.begin(),a.end())

    // binary search
    // method 1
    // int low = 0;
    // int high = n-1;
    // while(low<high){
    //      int m = (high-low)/2;
    //      if (condition==true){
    //          break;
    //      }
    //      else if (){
    //          low = m+1;
    //      }
    //      else{
    //          high = m-1;
    //      }
    // }

    // method 2
    // n/2 --> n/4 -->n/8 and so on
    // int k = 0;
    // int n = 10;
    // vector<int> arr = {1,2,3,4,5,7,8,9,10};
    // int x = 6;
    // for(int b = n/2;b>=1;b /=2 ){
    //     while(k+b<n && arr[k+b]<=x) k+=b;
    // }
    // cout<<k<<endl;
    // if (arr[k]==x){
    //     cout<<"Found"<<endl;
    // }else{
    //     cout<<"Not Found"<<endl;
    // }
    //  no of x in array
    // auto a = lower_bound(array, array+n, x); returns index where first element is less than equal x
    // auto b = upper_bound(array, array+n, x); returns index whrere first element is greater than equal x
    // int count = b-a
    //


    return 0;
}

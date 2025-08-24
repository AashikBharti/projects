#include <bits/stdc++.h>
using namespace std;

#define ll long long
vector<int> segTree;
vector<int> lazy;

void build(vector<int> &segTree,vector<int> & arr,int idx,int l,int r){
    if (l == r){
        segTree[idx] = arr[l];
        return;
    }

    int mid = l + (r-l)/2;
    build(segTree,arr,2*idx,l,mid);
    build(segTree,arr,2*idx+1,mid+1,r);
    segTree[idx] = segTree[2*idx] + segTree[2*idx+1];
}

int query(vector<int> &segTree,int idx,int l,int r,int ql,int rt){
    if (ql > r || l > rt) return 0;
    if (ql <= l && r <= rt) return segTree[idx];
    int mid = (l + r) / 2;
    return query(segTree,2*idx,l,mid,ql,rt) + query(segTree,2*idx+1,mid+1,r,ql,rt);
}

void  update(vector<int>& segTree,int idx,int l,int r,int pos,int value){
    if(l==r and l==pos){
        segTree[idx] = value;
        return ;
    }
    int mid = (l + r)/2;
    if(pos<=mid){
        update(segTree,2*idx,l,mid,pos,value);
    }else {
        update(segTree,2*idx+1,mid+1,r,pos,value);
    }
    segTree[idx] = segTree[2*idx] + segTree[2*idx+1];
}

void push(int idx,int l,int r){
    if(lazy[idx]!=0){
        segTree[idx] += (r-l+1)*lazy[idx];
        if(l!=r){
            lazy[2*idx] += lazy[idx];
            lazy[2*idx+1] += lazy[idx];
        }
        lazy[idx] = 0;
    }
}

void lazyUpdate(int idx,int l,int r,int ql,int qr,int value){
    push(idx,l,r);
    if(qr< l || r<ql)  return;
    if(ql<=l && r<=qr){
        lazy[idx] += value;
        push(idx,l,r);
        return ;
    }
    int mid = (l + r)/2;
    lazyUpdate(2*idx, l, mid, ql, qr, value);
    lazyUpdate(2*idx+1, mid+1, r, ql, qr, value);
    segTree[idx] = segTree[2*idx] + segTree[2*idx+1];
}


int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    segTree.resize(4 * n);
    lazy.resize(4 * n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    build(segTree,arr,1,0,n - 1);
    return 0;
}

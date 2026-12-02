#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    for(int j=0;j<t;j++){
    int n,k;
    cin>> n >> k;
    vector<int>v;
    for(int i=0;i<n;i++){
        int a;
        cin >> a;
        v.push_back(a);
    }
    int present=0;
    for(int i=0;i<v.size();i++){
        if(v[i] == k){
            present++;
        }
    }
    if(present == 0){
        cout << "NO" << endl;
    }
    else {
        cout << "YES" << endl;
    }
    }
}
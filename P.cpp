#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        vector<int>v;
        for(int i=0;i<n;i++){
            int u;cin >> u;
            v.push_back(u);
        }
        int x;
        int mini=INT_MAX;
        for(int i=0;i<n-1;i++){
            int d=v[i+1]-v[i];
            if(d < mini){
                mini=d;
                x=i;
            }
        }
        if(mini < 0){
            cout << 0 << endl;
        }
        else {
            cout << (mini/2)+1 << endl;
        }
    }
}
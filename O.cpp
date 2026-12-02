#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        map<int,char>m;
        vector<int>v,vs;
        for(int i=0;i<n;i++){
            int x;cin >> x;
            v.push_back(x);
        }
        vs=v;
        sort(vs.begin(),vs.end());
        int k=0;
        for(int i=0;i<n;i++){
            int y=vs[i];
            if(k == 0){
                m[y]='R';
                k=1;
            }
            else{
                m[y]='B';
                k=0;
            }
        }
        bool ans=true;
        for(int i=0;i<n-1;i++){
            if(m[v[i]] == m[v[i+1]]){
                ans=false;
            }
        }
        if(ans){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
        }

    }
}
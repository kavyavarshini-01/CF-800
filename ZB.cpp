#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        set<int>s;
        vector<int>v;
        bool k=true;
        for(int i=0;i<n;i++){
            int a;cin >> a;
            v.push_back(a);
            s.insert(a);
        }
        if(s.size()==1) k=false;
        if(k == false) cout << "NO" << endl;
        else{
            cout << "YES" << endl;
            sort(v.begin(),v.end(),greater<int>());
           
            for(int i=1;i<n;i++){
                if(v[i-1] == v[i]){
                    int h=v[i];
                    v[i]=v[v.size()-1];
                    v[v.size()-1]=h;
                }
            }            
            for(auto &c: v) cout << c << " ";
            cout << endl;
        }
    }
}
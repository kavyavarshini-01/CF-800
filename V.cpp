#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >> t;
    while(t--){
        int n; cin >> n;

        vector<int>v;
        int p=0,N=0;
        for(int i=0;i<n;i++){
            int d;cin >> d;v.push_back(d);
            if(d>0)p++;
            else N++;
        }
        int c=0;
        if(p == 0 && N == n){
            if(n%2 == 0) cout << n/2 << endl;
            else cout << (n/2 )+1 << endl;
        }
        else{
            while(p < N){
                p++;N--;
                c++;
            }
            cout << c << endl;
        }

    }
}
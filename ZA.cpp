#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int c=0;
        vector<int>v;
        for(int i=0;i<n;i++){
            int y;cin >> y;
            v.push_back(y);
            if(y == 2) c++;
        }
        if(c%2 != 0) cout << -1 << endl;
        else if(c == 0) cout << 1 << endl;
        else{
            int k=0,l;
            for(int i=0;i<n;i++){
                if(v[i] == 2)k++;
                if(k == (c/2)){
                    l=i;
                    break;
                }
            }
            cout << l+1 << endl;
        }
    }
}
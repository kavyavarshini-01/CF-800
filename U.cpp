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
            int h;cin >> h;
            v.push_back(h);
        }
        v.push_back(1);

        int c=0,maxi=0;
        for(int i=0;i<n+1;i++){
            if(v[i] == 0) c++;
            else{
                maxi=max(maxi,c);
                c=0;
            }
        }
        cout << maxi << endl;
    }
}
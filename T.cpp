#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int maxi=0;
        vector<int>v;
        for(int i=0;i<n;i++){
            int y;
            cin >> y;
            v.push_back(y);
            maxi=max(maxi,y);
        }
        for(int i=0;i<n;i++){
            cout << maxi-v[i]+1 << " ";
        }
        cout << endl;
    }
}
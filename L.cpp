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
            int a;
            cin >> a;            
            v.push_back(a);
        }

        int x;cin >> x;

        sort(v.begin(),v.end());

        if((x <= v[n-1]) && (x >= v[0])){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
        }


    }
}
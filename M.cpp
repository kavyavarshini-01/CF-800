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
        set<int>s;
        for(int i=0;i<n;i++){
            int a;
            cin >> a;            
            v.push_back(a);
            s.insert(a);
        }

        if(s.size() == 1){
            cout << "-1" << endl;
        }
        else{
            sort(v.begin(),v.end());
            vector<int>b,c;
            for(int i=0;i<n;i++){
                if(v[i] < v[n-1])
                    b.push_back(v[i]);
                else
                    c.push_back(v[i]);
            }
            
            cout << b.size() << " " << c.size() << endl;
            for(int i=0;i<b.size();i++){
                cout << b[i] << " ";
            }
            cout << endl;
            for(int i=0;i<c.size();i++){
                cout << c[i] << " ";
            }
            cout << endl;
        }


    }
}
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
        for(int i=0;i<n;i++){
            int a;
            cin >> a ;
            v.push_back(a);
            s.insert(a);
        }
        sort(v.begin(),v.end());
        if(s.size() == 1 || v.size() == 2){
            cout << "Yes" << endl;
        }
        else if(s.size() == 2){
            int x=0,y=0;
            for(int i=0;i<n;i++){
                if(v[i] == v[0]){
                    x++;
                }
                else{
                    y++;
                }
            }
            if((x==(n/2))||(y==(n/2))){
                cout << "Yes" << endl;
            }
            else{
                cout << "No" << endl;
            }
        }
        else{
            cout << "No" << endl;
        }



    }
}
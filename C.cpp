#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;
        int dc=0;
        int mc=0;
        int c=0;
        for(int i=0;i<n;i++){
            if(s[i] == '.'){
                dc++;
                mc++;
                if(mc == 3){
                    c++;
                }
            }
            else{
                mc=0;
            }
        }
        if(c != 0){
            cout << 2 << endl;
        }
        else{
            cout << dc << endl;
        }
    }
}
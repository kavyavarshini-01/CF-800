#include <iostream>
using namespace std;

int main() 
{
    int x;
    cin >> x;
    while(x--){
        int n,m;
        cin >> n >> m;

        string s,t;
        cin >> s >> t;

        if(s.find(t) != string::npos){
            cout << 0 << endl;
        }
        else{
            bool ans = false;
            int k;
            for(int i=1;i<=5;i++){
                s+=s;
                if(s.find(t) != string::npos){
                    ans=true;
                    k=i;
                    break;
                }
            }
            if(ans){
                cout << k << endl;
            }
            else{
                cout << -1 << endl;
            }
        }
    }
}
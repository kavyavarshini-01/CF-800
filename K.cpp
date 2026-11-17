#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;

    int mini=INT_MAX;

    for(int i=0;i<n;i++){
        int a;cin >> a;
        if(a >= 0){
            mini=min(mini,a);
        }
        else{
            mini=min(mini,-a);
        }
    }

    cout << mini << endl;
}
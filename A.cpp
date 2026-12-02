#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        vector<int>sorted(a);
        vector<int>unsorted(a);

        for(int i=0;i<a;i++){
            cin >> sorted[i];
        }
        unsorted=sorted;
        bool s=false;
        sort(unsorted.begin(), unsorted.end());
        if(sorted == unsorted)
            s=true;
        if(s==true || b>=2)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
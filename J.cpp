#include<bits/stdc++.h>
using namespace std;
 
int main() 
{
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int a,b;
        cin >> a >> b;
        int maxi=0;
        vector<int>v;
        for(int i=0;i<a;i++){
            int x;cin >> x;
            v.push_back(x);
        }
        for(int i=0;i<=v.size()+1;i++){
            int r=0;
            if(i==0){
                r+=v[i];
            }
            else if(i==v.size()){
                r=2*(b-v[i-1]);
            }
            else if(i != v.size()+1){
                r=v[i]-v[i-1];
            }
            maxi=max(maxi,r);
        }
        cout << maxi << endl;
    }
}
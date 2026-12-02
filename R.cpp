#include <iostream>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--){
        int x,y;
        cin >> x >> y;

        if(x%y != 0){
            cout << 1 << endl;
            cout << x << endl;
        }

        else if(x%y == 0){
            cout << 2 << endl;
            cout << 1 << " " << x-1 << endl;
        }

    }
}
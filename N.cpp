#include <iostream>
using namespace std;

int main()
{
	int t;
	cin >> t;
	for(int i=0;i<t;i++){
		int a,b,c;
        cin >> a >> b >> c;
        if(c%2==0){
            if(a<=b){
                cout << "Second" << endl;
            }
            else{
                cout << "First" << endl;
            }
        }
        else{
            if((a+1)<=b){
                cout << "Second" << endl;
            }
            else{
                cout << "First" << endl;
            }
        }
		
	}
}
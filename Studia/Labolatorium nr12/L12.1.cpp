#include <iostream>
using namespace std;
int an(int n){
    if(n == 0)return 1;
    if(n == 1)return 2;
    if(n > 1){
        return an(n-1)*an(n-2);
    }
}
int main(){
    //int n = 4;
    int n;
    while(1)
    {
    cin >> n;
    cout << an(n);
    cin.ignore(1000, '\n');
    cin.get();
    }
    return 0;
}
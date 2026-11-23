#include <iostream>
using namespace std;
int tab[9];
int x = -2;
int f(int *x){
    return 2*(*x)-5;
}
int main(){
    int i = 0;
    while(x <=6){
        tab[i] = f(&x);
        x++;
        i++;
    }
    for(int a : tab){
        cout << a << " ";
    }
    cin.ignore(1000,'\n');
    cin.get();
}
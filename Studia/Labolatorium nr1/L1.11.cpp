#include <iostream>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    bool answer = false;
    int a,b,c,d;
    a = rand() % 101 - 50;
    b = rand() % 101 - 50;
    c = rand() % 101 - 50;
    d = rand() % 101 - 50;
    if(b-a == c-b == d-c){
        cout <<"tworzą ciag arytmetyczny";
        answer = true;
    }
    if(b/a == c/b == d/c){
        cout << "Tworza ciag geometryczny";
        answer = true;
    }
    if(!answer){
        cout << "ciag nie jest ani arytmetyczny ani geometryczny.";
    }
    return 0;
}
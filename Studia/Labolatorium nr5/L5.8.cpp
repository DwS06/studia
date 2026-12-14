#include <iostream>
#include <cmath>
#include <stack> 
#include <ctime>
using namespace std;
string zamiana(int x){
    stack<char> stos;
    string w_rzymskim;
    string liczba = to_string(x);
    for(int i = 0; i < liczba.length() ;i++){
        int a = (int(liczba[liczba.length() - 1 - i] - '0'));
        if(i == 0){
            if(a >= 5){
                if(a == 9){
                    stos.push('X');
                    stos.push('I');
                }else{
                for(int j = 0; j< a - 5;j++){
                    stos.push('I');
                }
                stos.push('V');
            }
                
                
            }else
            if(a == 4){
                stos.push('V');
                stos.push('I');
            }else
            {
                for(int j = 0; j< a;j++){
                stos.push('I');
            }
            }
            
        }
        if(i == 1){
            if(a >= 5){
                if(a == 9){
                    stos.push('C');
                    stos.push('X');
                }else{
                    for(int j = 0; j< a - 5;j++){
                        stos.push('X');
                    }
                    stos.push('L');
                }
                
                
            }else
            if(a == 4){
                stos.push('L');
                stos.push('X');
            }else{
                for(int j = 0; j< a;j++){
                stos.push('X');
            }
            }
            
        }
        if(i == 2){
            if(a >= 5){
                if(a == 9){
                stos.push('M');
                stos.push('C');
            }else{
            for(int j = 0; j< a - 5;j++){
                stos.push('C');
            }
            stos.push('D');
            }
            
                
            }else
            if(a == 4){
                stos.push('D');
                stos.push('C');
            }else
            {
                for(int j = 0; j< a;j++){
                stos.push('C');
            }
            }
            
        }
    }
    while(!stos.empty()){
        w_rzymskim.push_back(stos.top());
        stos.pop();
    }
    return w_rzymskim;
}
int main(){
    srand(time(0));
    int tabela[10];
    string rtabela[10];
    for(int i = 0;i<10;i++){
        tabela[i] = rand() % 1000;
        cout << "\n" << tabela[i] << "-> ";
        rtabela[i] = zamiana(tabela[i]);
        cout << rtabela[i];
    }
    cin.get();
    return 0;
}
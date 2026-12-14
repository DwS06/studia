#include <iostream>
using namespace std;
struct rekord{
    string nazwa;
    string adres;
    int kwartal[4];
};
void sprawdz(rekord a, rekord b){
    if(a.adres == b.adres && a.kwartal[0] == b.kwartal[0] && a.kwartal[1] == b.kwartal[1] && a.kwartal[2] == b.kwartal[2] && a.kwartal[3] == b.kwartal[3] && a.nazwa == b.nazwa){
        cout << endl << 1;
    }else{
        cout << endl << 0;
    }
}
int main(){
    rekord a;
    rekord b;
    cout << "nazwa="; cin >> a.nazwa;
    cout << "adres="; cin >> a.adres;
    for(int i = 0;i <4;i++){
        cout << "kwartal="; cin >> a.kwartal[i];
    }

    cout << "nazwa="; cin >> b.nazwa;
    cout << "adres="; cin >> b.adres;
    for(int i = 0;i <4;i++){
        cout << "kwartal="; cin >> b.kwartal[i];
    }
    cout << "rekord a\nnazwa=" <<  a.nazwa;
    cout << "adres=" <<  a.adres;
    for(int i = 0;i <4;i++){
        cout << "kwartal=" <<  a.kwartal[i];
    }

    cout << "\nrekord b\nnazwa=" <<  b.nazwa;
    cout << "adres=" <<  b.adres;
    for(int i = 0;i <4;i++){
        cout << "kwartal=" <<  b.kwartal[i];
    }
    cout << endl;
    sprawdz(a,b);
    cin.ignore(1000,'\n');
    cin.get();

}
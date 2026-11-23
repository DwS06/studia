#include <iostream>
#include <ctime>
#include <cmath>
using namespace std;
int n;
 float * tablica;
 float * tablica = new float[n];
void wypelnij(float tablica[]){
    for(int i = 0;i < sizeof(tablica);i++){
        tablica[i] = (rand() * 2 * 3.14)/(RAND_MAX - 1);
        cout << tablica[i] << " ";
    }
}
int main(){
    srand(time(0));
    
    cin >> n;
   
    wypelnij(tablica);
    cin.ignore(1000,'\n');
    cin.get();
    return 0;
}
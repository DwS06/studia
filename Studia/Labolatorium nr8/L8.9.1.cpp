#include <iostream>
#include <ctime>
using namespace std;
void wyswietlanie(int *tablica2, int **tablica, int n){
    for(int i=0;i<n;i++){
        cout << endl;
        for(int j=0;j<n;j++){
            cout << tablica[i][j] << '\t';
        }
    }
    cout << "\nDrugi punkt zadania\n";
    for(int i=0;i<n;i++){
        cout << tablica2[i] << '\t';
    }
}
int main(){
    srand(time(0));
    int n;
    cout << "Pierwszy punkt zadania";
    cout << "\nPodaj n: ";
    cin >> n;
    int **tablica;
    int *tablica2;
    tablica2 = new int[n];
    tablica = new int*[n];
    for(int i=0;i<n;i++){
        tablica[i] = new int[n];
    }
     for(int i=0;i<n;i++){
        tablica2[i] = 10;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            tablica[i][j] = rand() % 21 - 10;
        }
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
            if(tablica[i][j] < tablica2[j]){
                tablica2[j] = tablica[i][j];
            }
        }
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
            if(tablica[i][j] < tablica2[j]){
                tablica2[j] = tablica[i][j];
            }
        }
    }
    int *p1;
    int *p2;
    *p1 = -10;
    *p2 = -10;
    for(int i=0;i<n;i++){
        if(tablica[i][i] > *p1)*p1 = tablica[i][i];
    }
    for(int i=0;i<n;i++){
        if(tablica[i][n-i-1] > *p2)*p2 = tablica[i][n-i-1];
    }
    wyswietlanie(tablica2, tablica, n);
    cout << "\nTrzeci punkt zadania";
    cout << "\nDla pierwszej przekatnej: " << *p1 << "\tDla drugiej przekatnej: " << *p2;
    cin.ignore(1000,'\n');
    cin.get();
}
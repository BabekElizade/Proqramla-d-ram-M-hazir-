#include <iostream>
#include <list>
#include <cmath>
using namespace std;

int main(){
    list<int> ls = {};
    int Input;
    int Secim;
    int summa = 0;
    int hasil = 1;
    float hendesiorta = 1;
    float edediorta = 0;
    for(int i = 1; i <= 15; i++){
        cin >> Input;
        ls.push_back(Input);
    }
    cout << "Secim Edin:";
    cin >> Secim;
    switch(Secim){
        case 1:
            for(int ls1: ls){
                summa = summa + ls1;
            }
            cout << summa << endl;
            break;
        case 2:
            for(int ls1: ls){
                hasil = hasil * ls1;
            }
            cout << hasil << endl;
            break;
        case 3:
            for(int ls1: ls){
                hasil = hasil * ls1;
            }
            hendesiorta = pow(hasil, 1.0/15.0);
            cout << hendesiorta << endl;
            break;
        case 4:
            for(int ls1: ls){
                summa = summa + ls1;
            }
            edediorta = summa/15.0;
            cout << edediorta << endl;
            break;
    }
}   
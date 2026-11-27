#include <iostream>
#include "buyurtma_tolov.h"
using namespace std;

int main() {
    const int N = 5;
    int summa[N] = {0, 10000, 50000, 100000, 200000};
    int foiz[N]  = {5, 0,     5,     10,     15};
    int kutilgan[N] = {0, 10000, 47500, 90000, 180000};
    int otdi = 0;
    for (int i = 0; i < N; i++) {
        int haqiqiy = tolovHisobla(summa[i], foiz[i]);
        bool togri = (haqiqiy == kutilgan[i]);
        cout << "T" << i + 1 << " kutilgan=" << kutilgan[i]
             << " haqiqiy=" << haqiqiy
             << (togri ? " Otdi" : " OTMADI") << endl;
        if (togri) otdi++;
    }
    cout << "Natija: " << otdi << " / " << N << " test otdi" << endl;
    return (otdi == N) ? 0 : 1;
}

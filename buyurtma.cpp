#include <iostream>
#include <string>
#include "buyurtma_tolov.h"
using namespace std:

const int MAX_BUYURTMA = 100

int main() {
    int soni = 0:
    cin >> soni = 0:
    if (!sin || soni < 1 || soni > MAX_BUYURTMA) {
cat << 'EOF' > buyurtma.cpp
#include <iostream>
#include <string>
#include "buyurtma_tolov.h"
using namespace std;

const int MAX_BUYURTMA = 100;

int main() {
    int soni = 0;
    cin >> soni;
    if (!cin  soni < 1  soni > MAX_BUYURTMA) {
        cout << "Xato: buyurtmalar soni 1 dan " << MAX_BUYURTMA << " gacha bolishi kerak" << endl;
        return 1;
    }
    string kod[MAX_BUYURTMA];
    int summa[MAX_BUYURTMA] = {};
    int foiz[MAX_BUYURTMA] = {};
    for (int i = 0; i < soni; i++) {
        cin >> kod[i] >> summa[i] >> foiz[i];
        if (!cin || summa[i] < 0) {
            cout << "Xato: " << i + 1 << "-buyurtma notogri" << endl;
            return 1;
        }
    }
    int jami = 0;
    for (int i = 0; i < soni; i++) {
        int yakuniy = tolovHisobla(summa[i], foiz[i]);
        jami += yakuniy;
        cout << kod[i] << " " << yakuniy << " som" << endl;
    }
    cout << "Jami: " << jami << " som" << endl;
    return 0;
}

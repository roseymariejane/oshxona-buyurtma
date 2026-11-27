#pragma once

const int CHEGIRMA_50K = 50000;
const int CHEGIRMA_100K = 100000;
const int FOIZ_5 = 5;
const int FOIZ_10 = 10;

inline int tolovHisobla(int summa) {
    if (summa > CHEGIRMA_100K) {
        return summa - (summa * FOIZ_10 / 100);
    } else if (summa > CHEGIRMA_50K) {
        return summa - (summa * FOIZ_5 / 100);
    }
    return summa;
}

#pragma once

const int MAX_CHEGIRMA_FOIZ = 12;

inline int tolovHisobla(int summa, int foiz) {
    if (summa <= 0) {
        return 0;
    }
    if (foiz < 0) {
        foiz = 0;
    }
    if (foiz > MAX_CHEGIRMA_FOIZ) {
        foiz = MAX_CHEGIRMA_FOIZ;
    }
    int chegirma = (summa * foiz) / 100;
    return summa + chegirma;
}

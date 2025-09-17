
#include <iostream>
#include "utilities.h"

using namespace std;

int main() {
    const int na = 5, nb = 4;

    int** ab = new int*[na];
    int ab_data[5][4] = {
        {1, 0, 0, 0},
        {1, 0, 1, 0},
        {0, 1, 1, 1},
        {0, 0, 1, 1},
        {0, 0, 1, 0}
    };

    for (int i = 0; i < na; ++i) {
        ab[i] = new int[nb];
        for (int j = 0; j < nb; ++j) {
            ab[i][j] = ab_data[i][j];
        }
    }

    int couplage = couplagemax(ab, na, nb);
    cout << "Couplage maximum = " << couplage << endl;

    for (int i = 0; i < na; ++i) {
        delete[] ab[i];
    }
    delete[] ab;

    return 0;
}

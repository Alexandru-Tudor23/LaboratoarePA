#include <iostream>

void afisare(int x[], int n) {

    std :: cout << "(";
    for (int i = 0; i < n - 1; i++) {
        std :: cout << x[i] << " ";
    }
    std :: cout << x[n - 1] << ")\n";
}

int sum_vect(int w[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += w[i];
    }
    return s;
}

void BKT(int D, int k, int r, int x[], int w[], int M, int n) {
    int s = D;
    static int cnt = 0;

    if (s > M || k >= n) {
        return;
    }

    x[k] = 1;

    if (s + w[k] == M) {
        std :: cout << ++cnt << ". ";
        afisare(x, n);
    }

    if (s + w[k] + w[k+1] <= M && k + 1 < n) {
        BKT(s + w[k], k + 1, r - w[k], x, w, M, n);
    }
    
    x[k] = 0;
    if ( (s + (r - w[k]) >= M) && (s + w[k] <= M)) {
        BKT(s, k + 1, r - w[k], x, w, M, n);
    }
}

int main() {
    int x[4] = {0};
    int w[4] = {4, 7, 11, 14};
    int M = 25, n = 4;

    BKT(0, 0, sum_vect(w, n), x, w, M, n);
    
    return 0;
}
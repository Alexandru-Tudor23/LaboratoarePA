#include <iostream>
#include <cmath>

void afisare(int sol[], int n) {
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++) {
            if (j==sol[i]) {
                std :: cout<<"X ";
            }
            else {
                std :: cout<<"- ";
            }
        }
        std :: cout<<'\n';
    }
    std :: cout<<'\n';
}

void bkt(int k, int n, int sol[]) {
    int ok;
    static int cnt = 0;

    if (k == n + 1) {
        std :: cout << "Solutia " << ++cnt << ":\n";
        afisare(sol, n);
    }
    else {
        for (int i = 1; i <= n; i++) {
            sol[k] = i; // plasarea reginei pe linia k, coloana i
            ok = 1;

            for (int i = 1; i < k; i++){
                if (sol[i] == sol[k]){  // reginele sunt pe aceeasi coloana
                    ok = 0;
                }

                if (abs(sol[k] - sol[i]) == k - i) { // reginele sunt pe aceeasi diagonala
                    ok = 0;
                }
            }

            if (ok == 1) {
                bkt(k + 1, n, sol);
            }
        }
    }
}

int main() {
    int n, sol[20] = {0};

    std :: cout << "n = ";
    std :: cin>>n;

    while (n <= 3) {
        std :: cout << "Nu exista solutii pentru n <= 3.\n\n";
        std :: cout << "n = ";
        std :: cin>>n;
    }

    bkt(1, n, sol);

    return 0;
}
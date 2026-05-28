#include <iostream>
#include <list>
#include <cmath>
using namespace std;

int getD(int v[], int n)
{
    int max = v[0], cif = 0;

    for (int i = 1; i < n; i++)
    {
        if (v[i] > max)
            max = v[i];
    }

    while (max)
    {
        max/=10;
        cif++;
    }

    return cif;
}

void radixSort(int L[], int n)
{
    list<int> pachete[10];
    int d = getD(L,n);  // nr max de cifre
    int power = 1;

    for (int i = 0; i < d; i++)
    {
        // Impachetare:
        for (int j = 0; j < n; j++)
        {
            int cifra = (L[j] / power) % 10;
            pachete[cifra].push_back(L[j]);
        }

        // Despachetare:
        int index = 0;
        for (int j = 0; j <= 9; j++)
        {
            for (int numar : pachete[j])
                L[index++] = numar;
            
            pachete[j].clear();
        }
        power *= 10;
    }
}

int main()
{
    int v[] = {89, 53, 150, 36, 633, 233, 18, 421};
    radixSort(v, 8);

    for (int i = 0; i < 8; i++)
        cout << v[i] << ' ';
    
    return 0;
}
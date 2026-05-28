#include <iostream>
#include <chrono>
using namespace std;

void compara_si_schimba(int &a, int &b, int s)
{
    int aux;

    if (s == 0)
    {
        if (a > b)
        {
            aux = a;
            a = b;
            b = aux;
        }
    }
    else
    {
        if (a < b)
        {
            aux = a;
            a = b;
            b = aux;
        }
    }
}
void sorteaza_secv_bitona(int a[], int i, int d, int s)
{
    if (d == 2)
    {
        compara_si_schimba(a[i], a[i+1], s);
    }
    else
    {
        for (int j = i; j < i + d/2; j++)
            compara_si_schimba(a[j], a[j + d/2], s);
        
        sorteaza_secv_bitona(a, i, d/2, s);
        sorteaza_secv_bitona(a, i + d/2, d/2, s);
    }
}

void batcherSort(int a[], int i, int d, int s)
{
    if (d == 2)
    {
        compara_si_schimba(a[i], a[i+1], s);
    }
    else
    {
        batcherSort(a, i, d/2, 0);
        batcherSort(a, i + d/2, d/2, 1);
        sorteaza_secv_bitona(a, i, d, s);
    }
}

int main()
{
    int a[] = {15, 4, 7, 9, 13, 16, 20, 18, 19, 17, 2, 12, 10, 8, 5, 1};
    batcherSort(a,0, 16, 0);

    for (int i = 0; i < 16; i++)
        cout << a[i] << ' ';
   
    int *v = 0;
    int n, p = 1, i;
    srand(time(0));
    cin >> n;
    while (p < n)
        p *= 2;
    
    v = new int[p];
    int k = p - n;
    for (i = 0; i < k; i++)
        v[i] = 0;
    
    for (i = 0; i < n; i++)
        v[k+i] = rand() % 1000;
    
    n = p;

    auto start = chrono::high_resolution_clock::now();
    batcherSort(v, 0, n-1, 0);
    auto stop = chrono::high_resolution_clock::now();
    auto durata = chrono::duration_cast<chrono::milliseconds>(stop - start);
    
    cout << "Durata: " << durata.count() << " ms" << endl;
    
    delete[] v;

    return 0;
}
#include <iostream>
#include <fstream>
#include <chrono>
using namespace std;
ofstream fout("quickSort2.txt");

void partitionare(int v[], int p, int q, int &k)
{
    int i = p + 1, j = q, x = v[p], aux;

    while (i <= j)
    {
        while ( i <= q && v[i] <= x) i++;
        while (v[j] > x) j--;
        
        if (i < j)
        {
            aux = v[i];
            v[i] = v[j];
            v[j] = aux;
        }
    }
 
    k = i - 1;
    v[p] = v[k];
    v[k] = x;
}

void quickSort2(int v[], int p, int q)
{
    int k;
    while (p < q)
    {
        partitionare(v, p, q, k);
        if (k - p > q - k)
        {
            quickSort2(v, k+1, q);
            q = k - 1;
        }
        else
        {
            quickSort2(v, p, k-1);
            p = k + 1;
        }
    }

    
}

int main()
{
    int n = 1000000;
    int *v = new int[n];
    double medie = 0;
    srand(time(0));

    for (int cnt = 0; cnt < 10; cnt++)
    {
        for (int i = 0; i < n; i++)
            v[i] = rand() % 1000000;

        auto start = chrono::high_resolution_clock::now();
        quickSort2(v, 0, n-1);
        auto stop = chrono::high_resolution_clock::now();
        auto durata = chrono::duration_cast<chrono::milliseconds>(stop - start);

        fout << "Durata: " << durata.count() << " ms" << endl;
        medie += durata.count();
    }

    fout << "Media este " << medie / 10 << endl;

    fout << "Vectorul sortat este:\n";
    for (int i = 0; i < n; i++)
        fout << v[i] << ' ';
    delete[] v;

    return 0;
}


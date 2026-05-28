#include <iostream>
#include <fstream>
#include <chrono>

using namespace std;

ofstream fout("mergeSort.txt");
void interclasare(int v[], int p, int q, int m, int temp[])
{
    int i = p, j = m + 1, k = 0;

    while (i <= m && j <= q)
    {
        if (v[i] < v[j]) 
        {
            temp[k++] = v[i++];
        }
        else 
        {
            temp[k++] = v[j++];
        }
    }

    while (i <= m) 
    {
        temp[k++] = v[i++]; 
    }

    while (j <= q) 
    {
        temp[k++] = v[j++];
    }
}

void mergeSort(int v[], int p, int q, int temp[])
{
    if (p < q)
    {
        int m = (p + q) / 2;

        mergeSort(v, p, m, temp);
        mergeSort(v, m + 1, q, temp);

        interclasare(v, p, q, m, temp);

        for (int i = p; i <= q; i++)
            v[i] = temp[i-p];
    }
}

int main()
{
    int n = 1000000;
    int *v = new int[n];
    int *aux = new int[n];
    double medie = 0;
    srand(time(0));

    for (int cnt = 0; cnt < 10; cnt++)
    {
        for (int i = 0; i < n; i++)
            v[i] = rand() % 1000000;

        auto start = chrono::high_resolution_clock::now();
        mergeSort(v, 0, n-1, aux);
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
    delete[] aux;

    return 0;
}

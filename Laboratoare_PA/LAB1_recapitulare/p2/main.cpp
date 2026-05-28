#include <iostream>

void swap(char &a, char &b)
{
    char aux;
    aux = a;
    a = b;
    b = aux;
}

int main()
{
    char **a = 0;
    int n, i, j;

    std::cout << "Dimensiune matrice: ";
    std::cin >> n;

    a = new char*[n];
    for (i = 0; i < n; i++)
        a[i] = new char[n];

    std::cout << "Matricea " << n << 'X' << n << ":\n";
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            std::cin >> a[i][j];

    for (i = 0; i < n - 1; i++)         // transpusa
        for (j = i + 1; j < n; j++)
            swap(a[i][j],a[j][i]);
    
    for (i = 0; i < n/2; i++)           // inversare linii
        for (j = 0; j < n; j++)
            swap(a[i][j], a[n - i - 1][j]);
    
    std::cout << "\nMatricea rotita:\n";
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            std::cout << a[i][j] << ' ';
        std::cout << '\n';
    }

    for (i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}
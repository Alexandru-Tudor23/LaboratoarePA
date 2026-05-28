#include <iostream>
#include <queue>
#define NMAX 100
using namespace std;

struct Nod {
    int elem;
    Nod* succ;
};

struct Digraf {
    int n;
    Nod* LAD[NMAX];
    int indegree[NMAX];
};

void sortareTopologica(Digraf d, int sol[]) {
    queue <int> C;
    int i, u, x = 0;
    Nod* l = nullptr;

    for (i = 0; i < d.n; i++) {
        if (d.indegree[i] == 0) {   // se cauta nodul de start
            C.push(i);
        }
    }

    while (!C.empty()) {
        u = C.front();
        C.pop();
        sol[x++] = u;   //luam elementul din varful cozii si il punem in vectorul de solutii
            
        l = d.LAD[u];

        while (l != nullptr) {  // nodul u mai are vecini
            int val = l->elem;
            d.indegree[val]--;  // stergem un vecin al lui u

            if (d.indegree[val] == 0) {
                C.push(val);
            }

            l = l->succ;    // trecem la urmatorul vecin
        }
            
    }
}

void adaugaMuchie(Digraf &d, int src, int dest) {
    Nod* node = new Nod;

    node->elem = dest;
    node->succ = d.LAD[src];
    d.LAD[src] = node;
    d.indegree[dest]++; 
}

int main() {
    Digraf g;
    int sol[5] = {0};
    
    g.n = 5;
    for (int i = 0; i < g.n; i++) {
        g.LAD[i] = nullptr;
        g.indegree[i] = 0;
    }

    adaugaMuchie(g, 0, 1);
    adaugaMuchie(g, 0, 3);
    adaugaMuchie(g, 2, 3);
    adaugaMuchie(g, 1, 2);
    adaugaMuchie(g, 3, 4);

    sortareTopologica(g, sol);

    for (int i = 0; i <g.n; i++) {
        cout << sol[i] << ' ';
    }
    
    return 0;
}
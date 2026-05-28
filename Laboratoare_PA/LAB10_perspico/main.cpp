#include <iostream>
#include <vector>
#include <queue>
#include <math.h>
#include <set>
using namespace std;

struct Node {
    vector <int> board;
    int nivel;
};

int f(const Node &v) {
    return v.nivel;
}

int g_star(const Node &v) {
    int s = 0;
    for (int i = 0; i < v.board.size() - 1; i++)
        if (v.board[i] != i+1)
            s++;
    return s;
}

int c_star(const Node &v){
    return f(v) + g_star(v);
}

struct Cmp {
        bool operator() (const Node &a, const Node &b) {
            return c_star(a) > c_star(b);
        }
};

void print_solutie(const Node &v) {
    for (int i = 0; i < v.board.size(); i += sqrt(v.board.size())) {
        for (int j = i; j < i + sqrt(v.board.size()); j++) {
            cout << v.board[j] << ' ';
        }
        cout << endl;
    }
}

void expand(priority_queue <Node, vector <Node>, Cmp> &A, const Node &v) {
    int l, n, p;
    Node q;

    l = v.board.size();
    n = sqrt(l);

    for (int i = 0; i < l; i++) 
        if (v.board[i] == 0) {
            p = i;
            break;
        }

    // sus
    if (p / n > 0) {    // nu e pe primul rand
        q = v;

        swap(q.board[p], q.board[p-n]);
        q.nivel++;
        A.push(q);
    }

    // jos
    if (p / n < n - 1) {    // nu e pe ultimul rand
        q = v;

        swap(q.board[p], q.board[p+n]);
        q.nivel++;
        A.push(q);
    }
    // stanga
    if (p % n > 0) {    // nu e pe prima coloana 
        q = v;

        swap(q.board[p], q.board[p-1]);
        q.nivel++;
        A.push(q);
    }

    // dreapta
    if (p % n < n - 1) {    // nu e pe ultima coloana
        q = v;

        swap(q.board[p], q.board[p+1]);
        q.nivel++;
        A.push(q);
    }

}

void perspico(const Node &start) {
    priority_queue <Node, vector <Node>, Cmp> A;
    set<vector<int>> viz;
    Node v;

    A.push(start);
    while (!A.empty()){
        v = A.top();

        A.pop();
        if (viz.count(v.board) == 0) {

            viz.insert(v.board);
            if (g_star(v) == 0) {
                print_solutie(v);
                return;
            }
            expand(A, v);
        }
    }
}

int main() {
    Node start;
    start.board = {
         0, 2, 7, 
         4, 8, 3,  
         6, 5, 1     
    };
    start.nivel = 0;

    perspico(start);
    return 0;
}
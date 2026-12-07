#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
#include <queue>
#include <functional>
#include <cstdlib>

using namespace std;

vector<double> runningMedian(vector<int> a) {
    priority_queue<int> menores; // Max-heap: mitad inferior
    priority_queue<int, vector<int>, greater<int>> mayores; // Min-heap: mitad superior
    vector<double> resultado;
    resultado.reserve(a.size());

    for (int x : a) {
        // Insertar en la mitad correspondiente.
        if (menores.empty() || x <= menores.top()) {
            menores.push(x);
        } else {
            mayores.push(x);
        }

        // Balancear: menores tiene el mismo tamaño que mayores o uno más.
        if (menores.size() > mayores.size() + 1) {
            mayores.push(menores.top());
            menores.pop();
        } else if (mayores.size() > menores.size()) {
            menores.push(mayores.top());
            mayores.pop();
        }

        if (menores.size() == mayores.size()) {
            resultado.push_back((double(menores.top()) + mayores.top()) / 2.0);
        } else {
            resultado.push_back(double(menores.top()));
        }
    }

    return resultado;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    // HackerRank proporciona OUTPUT_PATH; en una ejecución local se usa cout.
    ofstream fout;
    ostream *out = &cout;
    if (const char *path = getenv("OUTPUT_PATH")) {
        fout.open(path);
        if (fout) out = &fout;
    }

    *out << fixed << setprecision(1);
    for (double mediana : runningMedian(a)) {
        *out << mediana << '\n';
    }
    return 0;
}

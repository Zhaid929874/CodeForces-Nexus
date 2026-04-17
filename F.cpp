#include <bits/stdc++.h>
using namespace std;

int main() {
    double Area, AB;
    cin >> Area >> AB;

    double pi = 3.14159265359;
    double R = sqrt(Area / pi);
    double Triangle_area = (AB * R) / sqrt(2);

    cout << fixed << setprecision(6) << Triangle_area << endl;

    return 0;
}

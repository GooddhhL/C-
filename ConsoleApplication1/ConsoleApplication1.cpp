#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    //размер 7
    double A[7][7];
    double X[7];

    // заполняем матрицу
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= 6; j++) {
            if (j == i) {
                A[i][j] = pow(log(i + j) / log(4.0), 4) - exp(1.0);
            }
            else {
                double ctg = 1.0 / tan(i - j);
                double lg = log10(abs((7.0 * i - j) / (i * i - j * j)));
                A[i][j] = ctg + lg;
            }
        }
    }

    // вывод матрицы
    cout << "матрица A:" << endl;
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= 6; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    // считаем вектор  и произведение 
    double P = 1.0;
    for (int i = 1; i <= 6; i++) {
        double S = 0.0;
        for (int j = 1; j <= 6; j++) {
            S += A[i][j] * A[j][2]; 
        }
        X[i] = S;
        P *= X[i];
    }

    // вывод вектора
    cout << "\nВектор X:" << endl;
    for (int i = 1; i <= 6; i++) {
        cout << X[i] << "\t";
    }
    cout << endl;

    // считаем функцию 
    double sum = 0.0;
    for (int k = 1; k <= 6; k++) {
        sum += X[k] * X[k] - P;
    }
    double G = sqrt(abs(sum));

    cout << "\nG = " << G << endl;

    return 0;
}

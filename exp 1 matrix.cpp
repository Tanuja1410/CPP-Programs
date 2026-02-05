#include <iostream>
using namespace std;

const int MAX = 20;

// Function to input a matrix
void inputMatrix(int M[MAX][MAX], int r, int c) {
    cout << "Enter elements of matrix (" << r << "x" << c << "):\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> M[i][j];
}

// Function to display a matrix
void displayMatrix(int M[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            cout << M[i][j] << "\t";
        cout << endl;
    }
}

// Addition of matrices
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int r, int c) {
    int C[MAX][MAX];
    cout << "\nResult of A+B:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            C[i][j] = A[i][j] + B[i][j];
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
}

// Subtraction of matrices
void subtractMatrices(int A[MAX][MAX], int B[MAX][MAX], int r, int c) {
    int C[MAX][MAX];
    cout << "\nResult of A-B:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            C[i][j] = A[i][j] - B[i][j];
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
}

// Multiplication of matrices
void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int r1, int c1, int r2, int c2) {
    int C[MAX][MAX];
    cout << "\nResult of A*B:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
}

// Transpose of a matrix
void transposeMatrix(int M[MAX][MAX], int r, int c) {
    cout << "\nTranspose:\n";
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            cout << M[j][i] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int r1, c1, r2, c2;
    int A[MAX][MAX], B[MAX][MAX];

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;
    inputMatrix(A, r1, c1);

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;
    inputMatrix(B, r2, c2);

    int choice;
    do {
        cout << "\n--- Matrix Operations Menu ---\n";
        cout << "1. Addition (A+B)\n";
        cout << "2. Subtraction (A-B)\n";
        cout << "3. Multiplication (A*B)\n";
        cout << "4. Transpose of A\n";
        cout << "5. Transpose of B\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (r1 == r2 && c1 == c2)
                    addMatrices(A, B, r1, c1);
                else
                    cout << "Matrix addition not possible.\n";
                break;

            case 2:
                if (r1 == r2 && c1 == c2)
                    subtractMatrices(A, B, r1, c1);
                else
                    cout << "Matrix subtraction not possible.\n";
                break;

            case 3:
                if (c1 == r2)
                    multiplyMatrices(A, B, r1, c1, r2, c2);
                else
                    cout << "Matrix multiplication not possible.\n";
                break;

            case 4:
                transposeMatrix(A, r1, c1);
                break;

            case 5:
                transposeMatrix(B, r2, c2);
                break;

            case 0:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}


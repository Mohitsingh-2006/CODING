#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void lu_decomposition(double *A, double *L, double *U, int n) {
    // Initialize L and U matrices
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            L[i * n + j] = (i == j) ? 1 : 0; // L has 1 on the diagonal
            U[i * n + j] = 0;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            // Compute U
            U[i * n + j] = A[i * n + j];
            for (int k = 0; k < i; k++) {
                U[i * n + j] -= L[i * n + k] * U[k * n + j];
            }
        }
        for (int j = i + 1; j < n; j++) {
            // Compute L
            L[j * n + i] = A[j * n + i];
            for (int k = 0; k < i; k++) {
                L[j * n + i] -= L[j * n + k] * U[k * n + i];
            }
            L[j * n + i] /= U[i * n + i];
        }
    }
}

void solve_lu(double *L, double *U, double *b, double *x, int n) {
    double y[n];
    
    // Forward substitution (solve Ly = b)
    for (int i = 0; i < n; i++) {
        y[i] = b[i];
        for (int j = 0; j < i; j++) {
            y[i] -= L[i * n + j] * y[j];
        }
    }

    // Backward substitution (solve Ux = y)
    for (int i = n - 1; i >= 0; i--) {
        x[i] = y[i];
        for (int j = i + 1; j < n; j++) {
            x[i] -= U[i * n + j] * x[j];
        }
        x[i] /= U[i * n + i];
    }
}

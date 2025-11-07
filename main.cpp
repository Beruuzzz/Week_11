#include <iostream>
#include <vector>
using namespace std;

//Multidimensional Arrays

//Problem 1
// void inputMatrix(int matrix[][100], int N, int M) {
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
//
// int main() {
//     int N, M;
//     int matrix[100][100];
//
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     cout << "Enter elements of " << N << "x" << M << " matrix: ";
//     inputMatrix(matrix, N, M);
//
//     return 0;
// }

//Problem 2
// void inputMatrix(int matrix[][100], int N, int M) {
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
//
// int main() {
//     int N, M;
//     int matrix[100][100];
//
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     cout << "Enter elements of " << N << "x" << M << " matrix: ";
//     inputMatrix(matrix, N, M);
//
//     cout << "\nMatrix entered:\n";
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }

//Problem 3
// int main() {
//     int N, M;
//     cout<< "Enter the number of rows: ";
//     cin >> N;
//     cout<< "Enter the number of columns: ";
//     cin >> M;
//     cout<< "Enter the elements of matrix: ";
//     int matrix[N][M];
//     int sum = 0;
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//             sum += matrix[i][j];
//         }
//     }
//     cout <<"The sum of all elements: "<< sum;
//     return 0;
// }

//Problem 4
// int main() {
//     int N, M;
//     cout<< "Enter number of rows: ";
//     cin>> N;
//     cout<< "Enter number of columns: ";
//     cin>> M;
//     int matrix[N][M];
//     cout<< "Enter matrix elements: ";
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < N; i++) {
//         int maxVal = matrix[i][0];
//         for (int j = 1; j < M; j++) {
//             if (matrix[i][j] > maxVal) {
//                 maxVal = matrix[i][j];
//             }
//         }
//         cout<< "Maximum numbers of each row: " << maxVal << " ";
//     }
//     return 0;
// }

//Problem 5
// int main() {
//     int N, M;
//     cout<< "Enter number of rows: ";
//     cin>> N;
//     cout<< "Enter number of columns: ";
//     cin>> M;
//
//     int matrix[N][M];
//     cout<< "Enter matrix elements: ";
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     for (int j = 0; j < M; j++) {
//         int colSum = 0;
//         for (int i = 0; i < N; i++) {
//             colSum += matrix[i][j];
//         }
//         cout << "Sum of elements in each columns: "<< colSum << " ";
//     }
//     return 0;
// }

//Problem 6
// int main() {
//     int N;
//     cout << "Enter number of raws and columns: ";
//     cin >> N;
//
//     int matrix[N][N];
//     cout << "Enter the elements of the matrix: ";
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < N; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int diagonalSum = 0;
//     for (int i = 0; i < N; i++) {
//         diagonalSum += matrix[i][i];
//     }
//     cout << "Sum of main diagonal elements: " << diagonalSum << endl;
//     return 0;
// }

//Problem 7
// int main() {
//     int M, N;
//     cout << "Enter number of rows: ";
//     cin >> M;
//     cout << "Enter number of columns: ";
//     cin >> N;
//
//     int originalMatrix[M][N];
//     int transposeMatrix[N][M];
//
//     cout << "Enter elements of the matrix: ";
//     for (int i = 0; i < M; i++) {
//         for (int j = 0; j < N; j++) {
//             cin >> originalMatrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < M; i++) {
//         for (int j = 0; j < N; j++) {
//             transposeMatrix[j][i] = originalMatrix[i][j];
//         }
//     }
//
//     cout << "Transpose of the matrix: "<< endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << transposeMatrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

//Problem 8
// int main() {
//     int N, M;
//     cout << "Enter number of rows for both matrixes: ";
//     cin >> N;
//     cout << "Enter number of columns for both matrixes: ";
//     cin >> M;
//
//     int firstMatrix[N][M], secondMatrix[N][M], sumOfMatrix[N][M];
//
//     cout << "Enter elements of first matrix: "<<endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> firstMatrix[i][j];
//         }
//     }
//
//     cout << "Enter elements of second matrix: "<<endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> secondMatrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             sumOfMatrix[i][j] = firstMatrix[i][j] + secondMatrix[i][j];
//         }
//     }
//
//     cout << "Sum of the two matrices: "<<endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << sumOfMatrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

//Problem 9
// int main() {
//     int M, N, P;
//     cout << "Enter size of Matrix A (rows columns): ";
//     cin >> M >> N;
//     cout << "Enter number of columns of Matrix B: ";
//     cin >> P;
//
//     int A[100][100], B[100][100], C[100][100];
//     cout << "Enter elements of Matrix A (" << M << "x" << N << "): ";
//     for (int i = 0; i < M; i++)
//         for (int j = 0; j < N; j++)
//             cin >> A[i][j];
//
//     cout << "Enter elements of Matrix B (" << N << "x" << P << "):";
//     for (int i = 0; i < N; i++)
//         for (int j = 0; j < P; j++)
//             cin >> B[i][j];
//
//     for (int i = 0; i < M; i++)
//         for (int j = 0; j < P; j++)
//             C[i][j] = 0;
//
//     for (int i = 0; i < M; i++) {
//         for (int j = 0; j < P; j++) {
//             for (int k = 0; k < N; k++) {
//                 C[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }
//
//     cout << "Product of Matrix A and B (" << M << "x" << P << "): "<<endl;
//     for (int i = 0; i < M; i++) {
//         for (int j = 0; j < P; j++)
//             cout << C[i][j] << " ";
//         cout << endl;
//     }
//     return 0;
// }
//Problem 10
// void rotate90Clockwise(int N, int matrix[100][100]) {
//     for (int i = 0; i < N; i++) {
//         for (int j = i + 1; j < N; j++) {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }
//
//     for (int i = 0; i < N; i++) {
//         int start = 0, end = N - 1;
//         while (start < end) {
//             swap(matrix[i][start], matrix[i][end]);
//             start++;
//             end--;
//         }
//     }
// }
//int main() {
//     int N;
//     cout << "Enter size of matrix (N x N): ";
//     cin >> N;
//
//     int matrix[100][100];
//
//     cout << "Enter elements of the matrix: "<< endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < N; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     rotate90Clockwise(N, matrix);
//
//     cout << "Matrix after 90 degree clockwise rotation: ";
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < N; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// Vectors

//Problem 11
// int main() {
//     int N;
//     cout << "Enter the number of integers: ";
//     cin >> N;
//
//     vector<int> v(N);
//
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     cout << "The elements of the vector are: ";
//     for (int i = 0; i < N; i++) {
//         cout << v[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 12
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     int sum = 0;
//     for (int i = 0; i < N; i++) {
//         sum += v[i];
//     }
//     cout << "Sum of all elements = " << sum << endl;
//     return 0;
// }

//Problem 13
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     int maxVal = v[0];
//     for (int i = 1; i < N; i++) {
//         if (v[i] > maxVal) {
//             maxVal = v[i];
//         }
//     }
//
//     cout << "Maximum element = " << maxVal << endl;
//     return 0;
// }

//Problem 14
// int main() {
//     int N, x;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     cout << "Enter the target value x: ";
//     cin >> x;
//
//     int count = 0;
//     for (int i = 0; i < N; i++) {
//         if (v[i] == x) {
//             count++;
//         }
//     }
//
//     cout << x << " occurs " << count << " times in the vector." << endl;
//     return 0;
// }

//Problem 15
// int main() {
//     int N, x;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     cout << "Enter the value to remove: ";
//     cin >> x;
//
//     vector<int> result;
//     for (int i = 0; i < N; i++) {
//         if (v[i] != x) {
//             result.push_back(v[i]);
//         }
//     }
//
//     cout << "Vector after removing " << x << ": ";
//     for (int val : result) {
//         cout << val << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 16
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     cout << "Vector in reverse order: ";
//     for (int i = N - 1; i >= 0; i--) {
//         cout << v[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 17
// int main() {
//     int N, x, k;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     cout << "Enter the value to insert: ";
//     cin >> x;
//     cout << "Enter the position to insert: ";
//     cin >> k;
//
//     if (k < 0 || k > N) {
//         cout << "Invalid position!" << endl;
//         return 0;
//     }
//     v.insert(v.begin() + k, x);
//     cout << "Vector after insertion: " << endl;
//     for (int val : v) {
//         cout << val << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 18
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " sorted integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     vector<int> unique;
//     if (N > 0) {
//         unique.push_back(v[0]);
//         for (int i = 1; i < N; i++) {
//             if (v[i] != v[i - 1]) {
//                 unique.push_back(v[i]);
//             }
//         }
//     }
//
//     cout << "Unique elements: ";
//     for (int val : unique) {
//         cout << val << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 19
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = 0; i < N - 1; i++) {
//         for (int j = 0; j < N - i - 1; j++) {
//             if (v[j] > v[j + 1]) {
//                 int temp = v[j];
//                 v[j] = v[j + 1];
//                 v[j + 1] = temp;
//             }
//         }
//     }
//
//     cout << "Vector after sorting: ";
//     for (int val : v) {
//         cout << val << " ";
//     }
//     cout << endl;
//     return 0;
// }

//Problem 20
// int main() {
//     int N;
//     cout << "Enter number of elements: ";
//     cin >> N;
//
//     vector<int> v(N);
//     cout << "Enter " << N << " integers: ";
//     for (int i = 0; i < N; i++) {
//         cin >> v[i];
//     }
//
//     if (N == 0) {
//         cout << "Vector is empty!" << endl;
//         return 0;
//     }
//
//     int largest = v[0];
//     int secondLargest = v[0];
//
//     for (int i = 1; i < N; i++) {
//         if (v[i] > largest) {
//             largest = v[i];
//         }
//     }
//     bool found = false;
//     for (int i = 0; i < N; i++) {
//         if (v[i] < largest) {
//             if (!found || v[i] > secondLargest) {
//                 secondLargest = v[i];
//                 found = true;
//             }
//         }
//     }
//     if (!found) secondLargest = largest;
//     cout << "Second largest distinct element: " << secondLargest << endl;
//     return 0;
// }
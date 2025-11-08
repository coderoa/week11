#include <iostream>
using namespace std;


//Problem 5
// int main() {
//     int n, m;
//     cin >> n >> m;
//     int matrix[n][m];
//
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < m; ++j) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int column_sums[1000] = {0};
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < m; ++j) {
//             column_sums[j] += matrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < m; ++i) {
//         cout << column_sums[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }



//Problem 6
// int main() {
//     int N;
//     cin >> N;
//     int matrix[N][N];
//
//     for (int i = 0; i < N; ++i) {
//         for (int j = 0; j < N; ++j) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int diagonal_sum = 0;
//     for (int i = 0; i < N; ++i) {
//         diagonal_sum += matrix[i][i];
//     }
//
//     cout << diagonal_sum << endl;
//
//     return 0;
// }



//Problem 7
// int main() {
//     int M, N;
//     cin >> M >> N;
//     int matrix[M][N];
//
//     for (int i = 0; i < M; ++i) {
//         for (int j = 0; j < N; ++j) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     for (int j = 0; j < N; ++j) {
//         for (int i = 0; i < M; ++i) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }


//Problem 8
// int main() {
//     int m, n;
//     cout<< "enter size of matrixes: ";
//     cin >> m >> n;
//     int matrix1[n][m];
//     int matrix2[n][m];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix1[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> matrix2[i][j];
//         }
//     }
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << matrix1[i][j] + matrix2[i][j] << " ";
//         }
//         cout << endl;
//     }
// }


//Problem 9
// int main() {
//     int M, N;
//     cin >> M >> N;
//     int A[M][N];
//
//     for (int i = 0; i < M; ++i) {
//         for (int j = 0; j < N; ++j) {
//             cin >> A[i][j];
//         }
//     }
//
//     int N2, P;
//     cin >> N2 >> P;
//     int B[N2][P];
//
//     for (int i = 0; i < N2; ++i) {
//         for (int j = 0; j < P; ++j) {
//             cin >> B[i][j];
//         }
//     }
//
//
//     int** C = new int*[M];
//     for (int i = 0; i < M; ++i) {
//         C[i] = new int[P](); // Initialize with 0
//     }
//
//     for (int i = 0; i < M; ++i) {
//         for (int j = 0; j < P; ++j) {
//             for (int k = 0; k < N; ++k) {
//                 C[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }
//
//     for (int i = 0; i < M; ++i) {
//         for (int j = 0; j < P; ++j) {
//             cout << C[i][j] << " ";
//         }
//         cout << endl;
//     }
//
// }

//Problem 10
// #include <algorithm>
// int main() {
//     int N;
//     cin >> N;
//     int matrix[N][N];
//
//     for (int i = 0; i < N; ++i) {
//         for (int j = 0; j < N; ++j) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < N; ++i) {
//         for (int j = i + 1; j < N; ++j) {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }
//
//     for (int i = 0; i < N; ++i) {
//         reverse(matrix[i], matrix[i] + N);
//     }
//
//     for (int i = 0; i < N; ++i) {
//         for (int j = 0; j < N; ++j) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     return 0;
// }




//VECTORS
#include <vector>

//Problem 15
// int main() {
//     int n, x;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     cin >> x;
//
//     v.erase(remove(v.begin(), v.end(), x), v.end());
//
//     for (int num : v) {
//         cout << num << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 16
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     for (int i = n - 1; i >= 0; --i) {
//         cout << v[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 17
// int main() {
//     int n, k, x;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     cin >> x >> k;
//
//     v.insert(v.begin() + k, x);
//
//     for (int num : v) {
//         cout << num << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 18
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     vector<int> result;
//
//     for (int i = 0; i < n; ++i) {
//         if (i == 0 || v[i] != v[i - 1]) {
//             result.push_back(v[i]);
//         }
//     }
//
//     for (int num : result) {
//         cout << num << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 19
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     sort(v.begin(), v.end());
//
//     for (int num : v) {
//         cout << num << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 20
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//
//     for (int i = 0; i < n; ++i) {
//         cin >> v[i];
//     }
//
//     sort(v.begin(), v.end(), greater<int>());
//
//     int largest = v[0];
//     int secondLargest = -1;
//
//     for (int i = 1; i < n; ++i) {
//         if (v[i] != largest) {
//             secondLargest = v[i];
//             break;
//         }
//     }
//
//     if (secondLargest == -1) {
//         secondLargest = largest;
//     }
//
//     cout << secondLargest << endl;
//
//     return 0;
// }

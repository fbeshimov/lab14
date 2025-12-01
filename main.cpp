#include <iostream>
using namespace std;
//problm1
// void cyclicSwap(int *a, int *b, int *c) {
//     int temp = *a;
//     *a = *b;
//     *b = *c;
//     *c = temp;
// }
// int main() {
//     int a = 3, b = 7, c = 10;
//     cyclicSwap(&a, &b, &c);
//     cout <<"a = "<< a << "\n" <<"b = "<< b << "\n" <<"c = "<< c << endl;
//     return 0;
// }
//problem2
// int cmpAsc(int*a, int* b) {
//     return *a > *b;
// }
// int cmpDesc(int*a, int* b) {
//     return *a < *b;
// }
// void sortWithCompractor(int* arr, int n, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < n - 1; i++)
//         for (int j = n - i - 1; j < n; j++)
//             if (cmp(arr + j, arr + j + 1) > 0)
//                 swap(arr[j], arr[j + 1]);
// }
// int main() {
//     int arr[] = {5, 2, 9, 1};
//     int n = 4;
//     int arrAsc[4] = {5, 2, 9, 1};
//     sortWithCompractor(arrAsc, n, cmpAsc);
//     cout << "Ascending: ";
//     for (int i = 0; i < n; i++)
//         cout << arrAsc[i] << " ";
//     cout << "Descending: ";
//     int arrDesc[4] = {5, 2, 9, 1};
//     sortWithCompractor(arrDesc, n, cmpDesc);
//     for (int i = 0; i < n; i++)
//         cout << arrDesc[i] << " ";
//     return 0;
// }
//problem3
// int cmpAsc(int* a, int* b) {
//     return *a > *b;
// }
//
// int cmpDesc(int* a, int* b) {
//     return *a < *b;
// }
//
// void sortWithComparator(int* arr, int n, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (cmp(&arr[j], &arr[j + 1])) {
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }
// }
//
// int main() {
//     int arr[] = {5, 2, 9, 1};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int arrAsc[] = {5, 2, 9, 1};
//     sortWithComparator(arrAsc, n, cmpAsc);
//     cout << "Ascending: ";
//     for (int i = 0; i < n; i++) cout << arrAsc[i] << " ";
//     cout << endl;
//     int arrDesc[] = {5, 2, 9, 1};
//     sortWithComparator(arrDesc, n, cmpDesc);
//     cout << "Descending: ";
//     for (int i = 0; i < n; i++) cout << arrDesc[i] << " ";
//
//     return 0;
// }
//problem4
// int sumKth(int* arr, int n, int k) {
//     int sum = 0;
//     int* end = arr + n;
//     for (int* p = arr; p < end; p += k) {
//         sum += *p;}
//     return sum;
// }
// int main() {
//     int arr[] = {4, 1, 7, 3, 9};
//     int n = 5;
//     int k = 2;
//     cout << sumKth(arr, n, k);
//     return 0;
// }
//problem5
// void insertSorted(int* arr, int n, int v) {
//     int* end = arr + n;
//     int* current = end - 1;
//     while (current >= arr && *current > v) {
//         *(current + 1) = *current;
//         current--;
//     }
//     *(current + 1) = v;
// }
// int main() {
//     int arr[5] = {1, 4, 6, 9, 0};
//     int n = 5;
//     int v = 5;
//     insertSorted(arr, n, v);
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
//problem6
// int* f(int*a,int n,int t,int&s) {
//     int*l=a, *r = a,sum = 0;
//     while(r < a + n){sum+=*r++;while(sum>t)sum-=*l++;
//         if(sum==t){s=r-l;
//             return l;
//         }}
//     s=0;
//     return 0;
// }
// int main() {
//     int a[]={2,3,5,1,4},n=5,t=6,s,*p=f(a,n,t,s);
//     for(int i=0;i<s;i++)
//         cout<<p[i]<<(i<s-1?",":"");
// }
//problem7
// int main(){
//     int m = 3,n = 4;
//     int**a = new int*[m];
//     for(int i = 0;i < m; i++){
//         a[i]=new int[n];
//         for(int j = 0;j < n; j++) a[i][j]= i * n + j + 1;
//     }
//     cout<<"Original:\n";
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++) cout<<a[i][j]<<" ";
//         cout<<endl;
//     }
//     cout<<"Transposed:\n";
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++) cout<<a[j][i]<<" ";
//         cout<<endl;
//     }
//     for(int i=0;i<m;i++) delete[] a[i];
//     delete[] a;
//     return 0;
// }
//problem9
// const unsigned char* findBytes(const unsigned char* mem, const unsigned char* pattern, int memSize, int patSize) {
//     if (patSize > memSize) return nullptr;
//
//     for (int i = 0; i <= memSize - patSize; i++) {
//         bool matches = true;
//         for (int j = 0; j < patSize; j++) {
//             if (mem[i + j] != pattern[j]) {
//                 matches = false;
//                 break;
//             }
//         }
//         if (matches) return &mem[i];
//     }
//     return nullptr;
// }
// int main() {
//     unsigned char data1[] = {0x01, 0x45, 0xAA, 0x78, 0x90};
//     unsigned char pat1[] = {0xAA, 0x78};
//     const unsigned char* result = findBytes(data1, pat1, 5, 2);
//     if (result) {
//         cout << "Found pattern at position " << (result - data1) << endl;
//     } else {
//         cout << "Pattern not found (nullptr)" << endl;
//     }
//     return 0;
// }
// void removeSpaces(char* str) {
//     char* dst = str;
//     while (*str) {
//         if (*str != ' ') *dst++ = *str;
//         str++;
//     }
//     *dst = '\0';
// }
// int main() {
//     char str[] = "C++ is fun";
//     removeSpaces(str);
//     cout << str;
//     return 0;
// }
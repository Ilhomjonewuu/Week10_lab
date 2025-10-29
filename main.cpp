#include <algorithm>
#include <iostream>
using namespace std;
//problem5
// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] != list2[i]) {
//             return false;
//         }
//     }
//     return true;
// }
//
// int main() {
//     int size;
//     cin >> size;
//     int list1[size];
//     int list2[size];
//     for (int i = 0; i < size; i++) {
//         cin >> list1[i];
//     }
//     for (int i = 0; i < size; i++) {
//         cin >> list2[i];
//     }
//     if (strictlyEqual(list1, list2, size)) {
//         cout << "YES" << endl;
//     }else {
//         cout << "NO" << endl;
//     }
//     return 0;
// }
//problem6
// int main() {
//     const int size=26;
//     int freq[size]={0};
//     char ch;
//     cout<<"enter character, enter 0 to stop: ";
//     while (true) {
//         cin>>ch;
//         if (ch=='0')
//             break;
//         if (ch>='a' && ch<='z') {
//             freq[ch-'a']++;
//         }
//
//     }
//     cout<<"letter frequency: ";
//     for (int i=0;i<size;i++) {
//         if (freq[i]>0) {
//             cout<<char('a'+i)<<freq[i]<<" ";
//         }
//     }
//     return 0;
// }
//problem7

// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n-1; i++) {
//         for (int j = 0; j < n-i-1; j++) {
//             if (arr[j] > arr[j+1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
//     for (int i=0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//
//
//     return 0;
// }
//problem8
//problem9
// void reverseArray(int arr[], int start, int end) {
//
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//
//
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//
//     }
//     reverseArray(arr, 0, n - 1);
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
//problem10
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     bool sorted = true;
//     for (int i = 0; i < n - 1; i++) {
//         if (arr[i] > arr[i + 1]) {
//             sorted = false;
//             break;
//         }
//     }
//     if (sorted) {
//         cout << "YES";
//     }else {
//         cout << "NO";
//     }
//     return 0;
// }
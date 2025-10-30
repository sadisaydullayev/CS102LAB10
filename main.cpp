#include <iostream>
using namespace std;

//problem 1

//int main(){


    // int n;
    // cin >> n;
    // int a[1000];
    // int sum = 0;
    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    //     sum += a[i];
    // }
    // cout << "sum = " << sum;

    //return 0;
//}

//problem 2

// double average(int a[], int n) {
//     double sum = 0;
//     for (int i = 0; i < n; i++)
//         sum += a[i];
//     return sum / n;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int a[1000];
//     for (int i = 0; i < n; i++)
//         cin >> a[i];
//     cout << average(a, n);
//     return 0;
// }

//problem 3

//int findMin(int a[], int n) {
//    int mn = a[0];
//    for (int i = 1; i < n; i++)
//        if (a[i] < mn)
//            mn = a[i];
//    return mn;
//}
//
//int main() {
//    int n;
//    cin >> n;
//    int a[1000];
//    for (int i = 0; i < n; i++)
//        cin >> a[i];
//    cout << "Min = " << findMin(a, n);
//    return 0;
//}

//problem 5

// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] != list2[i])
//             return false;
//     }
//     return true;
// }
//
// int main() {
//     int n1, n2;
//     cin >> n1;
//     int list1[1000];
//     for (int i = 0; i < n1; i++)
//         cin >> list1[i];
//
//     cin >> n2;
//     int list2[1000];
//     for (int i = 0; i < n2; i++)
//         cin >> list2[i];
//
//     if (n1 != n2)
//         cout << "Two lists are not strictly identical";
//     else if (strictlyEqual(list1, list2, n1))
//         cout << "Two lists are strictly identical";
//     else
//         cout << "Two lists are not strictly identical";
//
//     return 0;
// }

//problem 6

//int main() {
//    int n;
//    cin >> n;
//    char a[1000];
//    int upper = 0, lower = 0, digit = 0, special = 0;
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//        if (a[i] >= 'A' && a[i] <= 'Z')
//            upper++;
//        else if (a[i] >= 'a' && a[i] <= 'z')
//            lower++;
//        else if (a[i] >= '0' && a[i] <= '9')
//            digit++;
//        else
//            special++;
//    }
//
//    cout << "Uppercase:" << upper << endl;
//    cout << "Lowercase:" << lower << endl;
//    cout << "Digit:" << digit << endl;
//    cout << "Special:" << special;
//
//    return 0;
//}

//problem 7

//int main() {
//    int n;
//    cin >> n;
//    int a[1000];
//    for (int i = 0; i < n; i++)
//        cin >> a[i];
//
//    for (int i = 0; i < n - 1; i++) {
//        for (int j = i + 1; j < n; j++) {
//            if (a[j] < a[i]) {
//                int temp = a[i];
//                a[i] = a[j];
//                a[j] = temp;
//            }
//        }
//    }
//
//    for (int i = 0; i < n; i++)
//        cout << a[i] << " ";
//
//    return 0;
//}

//problem 9

//void reverseArray(int arr[], int start, int end) {
//    while (start < end) {
//        int temp = arr[start];
//        arr[start] = arr[end];
//        arr[end] = temp;
//        start++;
//        end--;
//    }
//}
//
//int main() {
//    int n;
//    cout << "Enter Number of Elements: ";
//    cin >> n;
//    int arr[1000];
//    for (int i = 0; i < n; i++)
//        cin >> arr[i];
//
//    reverseArray(arr, 0, n - 1);
//
//    for (int i = 0; i < n; i++)
//        cout << arr[i] << " ";
//
//    return 0;
//}

//problem 10

//void reverseArray(int arr[], int start, int end) {
//    if (start >= end)
//        return;
//    int temp = arr[start];
//    arr[start] = arr[end];
//    arr[end] = temp;
//    reverseArray(arr, start + 1, end - 1);
//}
//
//int main() {
//    int n;
//    cout << "Enter Number of Elements: ";
//    cin >> n;
//    int arr[1000];
//    for (int i = 0; i < n; i++)
//        cin >> arr[i];
//
//    reverseArray(arr, 0, n - 1);
//
//    for (int i = 0; i < n; i++)
//        cout << arr[i] << " ";
//
//    return 0;
//}

//problem 12

//int main() {
//    int n;
//    cin >> n;
//    int a[1000];
//    for (int i = 0; i < n; i++)
//        cin >> a[i];
//
//    int uniqueIndex = 0;
//
//    if (a[0] != a[1] && a[0] != a[2])
//        uniqueIndex = 1;
//    else {
//        for (int i = 1; i < n; i++) {
//            if (a[i] != a[0]) {
//                uniqueIndex = i + 1;
//                break;
//            }
//        }
//    }
//
//    cout << uniqueIndex;
//    return 0;
//}
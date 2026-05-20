#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    int credits;
};

void merge(Student arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    Student L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i].credits <= R[j].credits) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(Student arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student arr[n];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter Roll Number: ";
        cin >> arr[i].rollNo;

        cout << "Enter Credits: ";
        cin >> arr[i].credits;
    }

    mergeSort(arr, 0, n - 1);

    cout << "\nSorted Student Records (Ascending Credits):\n";

    for (int i = 0; i < n; i++) {
        cout << "Roll No: " << arr[i].rollNo
             << "  Credits: " << arr[i].credits << endl;
    }

    return 0;
}
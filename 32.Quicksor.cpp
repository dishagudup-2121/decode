#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    int credits;
};

void swap(Student &a, Student &b) {
    Student temp = a;
    a = b;
    b = temp;
}

int partition(Student arr[], int low, int high) {
    int pivot = arr[high].credits;

    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j].credits < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

void quickSort(Student arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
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

    quickSort(arr, 0, n - 1);

    cout << "\nSorted Student Records (Ascending Credits):\n";

    for (int i = 0; i < n; i++) {
        cout << "Roll No: " << arr[i].rollNo
             << "  Credits: " << arr[i].credits << endl;
    }

    return 0;
}
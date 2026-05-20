#include <bits/stdc++.h>
using namespace std;

struct User {

    string name;
    int comments;
};

int main() {

    int n;

    cout << "Enter number of users: ";
    cin >> n;

    User users[100];

    // Input user details
    for(int i = 0; i < n; i++) {

        cout << "\nEnter user name: ";
        cin >> users[i].name;

        cout << "Enter number of comments: ";
        cin >> users[i].comments;
    }

    int maxIndex = 0;
    int minIndex = 0;

    // Find max and min comments
    for(int i = 1; i < n; i++) {

        if(users[i].comments > users[maxIndex].comments)
            maxIndex = i;

        if(users[i].comments < users[minIndex].comments)
            minIndex = i;
    }

    cout << "\nUser with Maximum Comments: "
         << users[maxIndex].name;

    cout << "\nComments: "
         << users[maxIndex].comments;

    cout << "\n\nUser with Minimum Comments: "
         << users[minIndex].name;

    cout << "\nComments: "
         << users[minIndex].comments;

    return 0;
}
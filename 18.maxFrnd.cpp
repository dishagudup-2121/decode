#include <bits/stdc++.h>
using namespace std;

class User {

    int users;
    vector<int> frnd[100];

public:

    // Constructor
    User(int u) {
        users = u;
    }

    // Add friendship
    void addUser(int a, int b) {

        frnd[a].push_back(b);
        frnd[b].push_back(a);
    }

    // Find maximum friends
    void MaxFrnd() {

        int maxFrnds = 0;
        int person = -1;

        for(int i = 0; i < users; i++) {

            int c = frnd[i].size();

            if(c > maxFrnds) {

                maxFrnds = c;
                person = i;
            }
        }

        cout << "User with maximum friends: "
             << person << endl;

        cout << "Number of friends: "
             << maxFrnds << endl;
    }
};

int main() {

    int users, friendships;

    cout << "Enter number of users: ";
    cin >> users;

    cout << "Enter number of friendships: ";
    cin >> friendships;

    User u(users);

    cout << "Enter friendships:\n";

    for(int i = 0; i < friendships; i++) {

        int a, b;
        cin >> a >> b;

        u.addUser(a, b);
    }

    u.MaxFrnd();

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    string username, domain;

    cin >> username >> domain;

    string email = username + "@" + domain;

    cout << email.size() << endl;

    return 0;
}

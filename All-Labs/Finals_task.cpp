#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter string (a and b only): ";
    cin >> s;

    int i = 0;
    int n = s.length();

    while (i + 1 < n && s[i] == 'b' && s[i + 1] == 'a') {
        i += 2;
    }

    while (i < n && s[i] == 'b') {
        i++;
    }

    if (i < n && s[i] == 'a') {
        i++;
    } else {
        cout << "String REJECTED\n";
        return 0;
    }

    while (i < n) {
        if (s[i] == 'a') {
            i++;
        }
        else if (i + 2 < n && s[i] == 'b' && s[i + 1] == 'a'
                 && (s[i + 2] == 'a' || s[i + 2] == 'b')) {
            i += 3;
        }
        else {
            cout << "String REJECTED\n";
            return 0;
        }
    }

    cout << "String ACCEPTED\n";
    return 0;
}

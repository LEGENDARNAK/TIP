#include <iostream>
#include <string>

using namespace std;

bool isAnagram(string s1, string s2) {
    if (s1.length() != s2.length()) {
        return false;
    }
    if (s1.empty()) {
        return true;
    }
    size_t pos = s2.find(s1[0]);
    if (pos == string::npos) {
        return false;
    }
    s2.erase(pos, 1);
    return isAnagram(s1.substr(1), s2);
}

int main() {
    string str1, str2;
    cin >> str1 >> str2;
    if (isAnagram(str1, str2)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}

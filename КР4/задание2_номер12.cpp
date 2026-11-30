#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ifstream in("input.txt");
    ofstream out("output.txt");
    vector<string> lines;
    string line;

    while (getline(in, line)) {
        if (find(lines.begin(), lines.end(), line) == lines.end()) {
            lines.push_back(line);
            out << line << "\n";
        }
    }

    in.close();
    out.close();
    return 0;
}

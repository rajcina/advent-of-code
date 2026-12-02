#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int>ids;
    int x;
    vector<int>ids_with_frequency;
    vector<int>freakuency;
    int n1, n2, n3;

    cout << "enter IDs" << endl;

    while(cin >> x) {
        ids.push_back(x);
    }

    for (int i = 0; i < ids.size(); i++) {
        bool found = false;

        for (int j = 0; j < ids_with_frequency.size(); j++) {
            if (ids[i] == ids_with_frequency[j]) {
                freakuency[j]++;
                found = true;
                break;
            }
        }

        if (!found) {
            ids_with_frequency.push_back(ids[i]);
            freakuency.push_back(1);
        }
    }

    for (int g = 0; g < 3; g++) {
        int max = 99999;
        int max_index = -1;

        for (int x = 0; x < freakuency.size(); x++) {
            if (freakuency[x] < max && freakuency[x] != -1) {
                max = freakuency[x];
                max_index = x;
            }
        }

        if (g == 0) n1 = ids_with_frequency[max_index];
        if (g == 1) n2 = ids_with_frequency[max_index];
        if (g == 2) n3 = ids_with_frequency[max_index];

        freakuency[max_index] = -1;
    }

    cout << "the answer to advent of code day one part 2 iiiiiissssssss:  " << n1 * n2 * n3 << endl;
}
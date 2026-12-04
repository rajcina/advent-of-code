#include <iostream>
#include <string>
using namespace std;

int main() {
    string map = "roygbv";
    string input;
    int total = 0;
    int current = 0;

    cout << "input waypoints: ";
    cin >> input;
    for (char c : input) {
        int target = map.find(c);
        int distance = (target - current + 5) % 6 + 1;

        current = target;
        total += distance;
    }
    cout << "here you go this is your total put it into the website adventofcode.com day 2 part one and you will succeed in solving the second day first part of advent of code 2026, this is the end so goodbye here is your solution:  " << total << endl;
}

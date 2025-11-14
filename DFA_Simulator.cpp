#include <bits/stdc++.h>
using namespace std;

// DFA Simulator
int main() {
    cout << "=== DFA Simulator ===\n";

    int numStates, numSymbols;
    cout << "Enter number of states: ";
    cin >> numStates;

    cout << "Enter number of input symbols: ";
    cin >> numSymbols;

    vector<char> alphabet(numSymbols);
    cout << "Enter the symbols (space separated): ";
    for (int i = 0; i < numSymbols; ++i)
        cin >> alphabet[i];

    vector<vector<int>> transition(numStates, vector<int>(numSymbols));
    cout << "\nDefine transition table (state and symbol indices start from 0)\n";
    for (int i = 0; i < numStates; ++i) {
        for (int j = 0; j < numSymbols; ++j) {
            cout << "From state q" << i << " on '" << alphabet[j] << "' → q";
            cin >> transition[i][j];
        }
    }

    int startState;
    cout << "\nEnter start state: q";
    cin >> startState;

    int numFinal;
    cout << "Enter number of final states: ";
    cin >> numFinal;

    vector<int> finalStates(numFinal);
    cout << "Enter final state numbers (space separated): ";
    for (int i = 0; i < numFinal; ++i)
        cin >> finalStates[i];

    // Simulation
    cout << "\nEnter a string to test: ";
    string input;
    cin >> input;

    int current = startState;

    for (char c : input) {
        int index = -1;
        for (int i = 0; i < numSymbols; ++i) {
            if (alphabet[i] == c) {
                index = i;
                break;
            }
        }
        if (index == -1) {
            cout << "\nError: Invalid symbol '" << c << "' in input.\n";
            return 0;
        }
        current = transition[current][index];
        cout << "→ q" << current << " ";
    }

    bool accepted = find(finalStates.begin(), finalStates.end(), current) != finalStates.end();

    cout << "\n\nResult: ";
    if (accepted)
        cout << "String accepted by the DFA.\n";
    else
        cout << "String rejected by the DFA.\n";

    return 0;
}

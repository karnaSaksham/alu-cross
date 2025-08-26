#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void display(string boxes[9]) {
    cout << endl;
    cout << " " << boxes[0] << " | " << boxes[1] << " | " << boxes[2] << endl;
    cout << "-----------" << endl;
    cout << " " << boxes[3] << " | " << boxes[4] << " | " << boxes[5] << endl;
    cout << "-----------" << endl;
    cout << " " << boxes[6] << " | " << boxes[7] << " | " << boxes[8] << endl << endl;
}

void player(string boxes[9]) {
    int playermove;
    while (true) {
        cout << "player move : ";
        cin >> playermove;
        if (playermove >= 1 && playermove <= 9 && boxes[playermove - 1] != "X" && boxes[playermove - 1] != "O") {
            boxes[playermove - 1] = "X";
            break;
        } else {
            cout << "Invalid move. Try again." << endl;
        }
    }
}

void computer(string boxes[9]) {
    int computermove = rand() % 9;
    while (boxes[computermove] == "X" || boxes[computermove] == "O") {
        computermove = rand() % 9;
    }
    boxes[computermove] = "O";
}

string checkwin(string boxes[9]) {
    for (int i = 0; i <= 6; i += 3) {
        if (boxes[i] == boxes[i + 1] && boxes[i + 1] == boxes[i + 2]) {
            return boxes[i];
        }
    }
    for (int i = 0; i <= 2; i++) {
        if (boxes[i] == boxes[i + 3] && boxes[i + 3] == boxes[i + 6]) {
            return boxes[i];
        }
    }
    if (boxes[0] == boxes[4] && boxes[4] == boxes[8]) {
        return boxes[0];
    }
    if (boxes[2] == boxes[4] && boxes[4] == boxes[6]) {
        return boxes[2];
    }
    return "";
}

bool isFull(string boxes[9]) {
    for (int i = 0; i < 9; i++) {
        if (boxes[i] != "X" && boxes[i] != "O") {
            return false;
        }
    }
    return true;
}

int main() {
    srand(time(0));
    string boxes[9] = {"1", "2", "3", "4", "5", "6", "7", "8", "9"};
    while (true) {
        display(boxes);
        player(boxes);
        string winner = checkwin(boxes);
        if (winner == "X") {
            display(boxes);
            cout << "The player wins the game." << endl;
            break;
        }
        if (isFull(boxes)) {
            display(boxes);
            cout << "It's a draw." << endl;
            break;
        }
        computer(boxes);
        winner = checkwin(boxes);
        if (winner == "O") {
            display(boxes);
            cout << "The computer wins the game." << endl;
            break;
        }
        if (isFull(boxes)) {
            display(boxes);
            cout << "It's a draw." << endl;
            break;
        }
    }
    return 0;
}


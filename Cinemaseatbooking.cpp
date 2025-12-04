#include <iostream>
using namespace std;

int main() {
    const int R = 5;
    const int C = 6;

    string seats[R][C];   
    bool booked[R][C] = {false};   
    cout << "------ Seat Layout (Row-Seat) ------" << endl;

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            seats[i][j] = "(" + to_string(i+1) + "-" + to_string(j+1) + ")";
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }


    string choice;
    do {
        int row, col;

        cout << "\nEnter row number (1-" << R << "): ";
        cin >> row;
        cout << "Enter seat number (1-" << C << "): ";
        cin >> col;

        row--; col--;

        if (row < 0 || row >= R || col < 0 || col >= C) {
            cout << "Invalid seat location! \n";
        }
        else if (booked[row][col]) {
            cout << "Seat already booked!\n";
        }
        else {
            booked[row][col] = true;
            cout << "Seat " << seats[row][col] << " booked successfully!\n";
        }
       
        cout << "\n------ Current Seat Map ------\n";

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (booked[i][j])
                    cout << "booked ";
                else
                    cout << seats[i][j] << " ";
            }
            cout << endl;
        }

        cout << "\nDo you want to book another seat? (yes/no): ";
        cin >> choice;

    } while (choice == "yes");

    cout << "\nThank you for using the Booking System!\n";

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

const int FLOOR = 2;
const int ROW = 2;
const int SLOT = 3;

// Structure for one parking slot
struct Parking {
    int status = 0;       // 0 = Empty, 1 = Occupied
    string vehicle;
};

// Three-dimensional array
Parking p[FLOOR][ROW][SLOT];

// Display all parking slots
void display() {
    for (int i = 0; i < FLOOR; i++) {
        cout << "\nFloor " << i + 1 << endl;

        for (int j = 0; j < ROW; j++) {
            for (int k = 0; k < SLOT; k++) {
                if (p[i][j][k].status == 1)
                    cout << "[Occupied] ";
                else
                    cout << "[Empty] ";
            }
            cout << endl;
        }
    }
}

// Park a vehicle
void parkVehicle() {
    int f, r, s;

    cout << "Enter Floor (1-2): ";
    cin >> f;
    cout << "Enter Row (1-2): ";
    cin >> r;
    cout << "Enter Slot (1-3): ";
    cin >> s;

    if (f < 1 || f > FLOOR ||
        r < 1 || r > ROW ||
        s < 1 || s > SLOT) {
        cout << "Invalid parking position!\n";
        return;
    }

    if (p[f-1][r-1][s-1].status == 1) {
        cout << "Slot is already occupied!\n";
    } else {
        cout << "Enter vehicle number: ";
        cin >> p[f-1][r-1][s-1].vehicle;

        p[f-1][r-1][s-1].status = 1;
        cout << "Vehicle parked successfully!\n";
    }
}

// Remove a vehicle
void removeVehicle() {
    int f, r, s;

    cout << "Enter Floor, Row and Slot: ";
    cin >> f >> r >> s;

    if (f < 1 || f > FLOOR ||
        r < 1 || r > ROW ||
        s < 1 || s > SLOT) {
        cout << "Invalid parking position!\n";
        return;
    }

    if (p[f-1][r-1][s-1].status == 0) {
        cout << "Slot is already empty!\n";
    } else {
        p[f-1][r-1][s-1].status = 0;
        p[f-1][r-1][s-1].vehicle = "";
        cout << "Vehicle removed successfully!\n";
    }
}

// Search for a vehicle
void searchVehicle() {
    string number;
    bool found = false;

    cout << "Enter vehicle number: ";
    cin >> number;

    for (int i = 0; i < FLOOR; i++) {
        for (int j = 0; j < ROW; j++) {
            for (int k = 0; k < SLOT; k++) {
                if (p[i][j][k].status == 1 &&
                    p[i][j][k].vehicle == number) {
                    cout << "Vehicle found!\n";
                    cout << "Floor: " << i + 1 << endl;
                    cout << "Row: " << j + 1 << endl;
                    cout << "Slot: " << k + 1 << endl;
                    found = true;
                }
            }
        }
    }

    if (!found)
        cout << "Vehicle not found!\n";
}

// Show 3D array address calculation
void addressCalculation() {
    int f, r, s;

    cout << "Enter Floor, Row and Slot: ";
    cin >> f >> r >> s;

    if (f < 1 || f > FLOOR ||
        r < 1 || r > ROW ||
        s < 1 || s > SLOT) {
        cout << "Invalid parking position!\n";
        return;
    }

    // Convert to zero-based array indexes
    f--;
    r--;
    s--;

    // C++ stores multidimensional arrays in row-major order
    int rowMajor = f * ROW * SLOT + r * SLOT + s;

    // Formula for theoretical column-major order
    int columnMajor = f + FLOOR * r + FLOOR * ROW * s;

    cout << "Row-major index: " << rowMajor << endl;
    cout << "Column-major index (theoretical): "
         << columnMajor << endl;
    cout << "C++ uses row-major storage.\n";
}

int main() {
    int choice;

    cout << "MULTI-FLOOR PARKING MANAGEMENT SYSTEM\n";
    cout << "Student: Anirudh Singh\n";
    cout << "Roll No.: 25EACCS040\n";
    cout << "Total parking capacity: "
         << FLOOR * ROW * SLOT << " vehicles\n";

    do {
        cout << "\n1. Display Parking\n";
        cout << "2. Park Vehicle\n";
        cout << "3. Remove Vehicle\n";
        cout << "4. Search Vehicle\n";
        cout << "5. Address Calculation\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                display();
                break;
            case 2:
                parkVehicle();
                break;
            case 3:
                removeVehicle();
                break;
            case 4:
                searchVehicle();
                break;
            case 5:
                addressCalculation();
                break;
            case 6:
                cout << "Thank you for using the system!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}

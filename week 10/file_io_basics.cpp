#include <iostream>
#include <fstream>

using namespace std;

int main() {

    // 1. OPEN FILE FOR READING
    ifstream inputFile("numbers.txt");

    // Check if file was successfully opened
    if (!inputFile.is_open()) {

        cout << "Error: Could not open numbers.txt for reading!" << endl;

        return 1;
    }

    int num;
    int sum = 0;

    cout << "Reading numbers from file..." << endl;

    // 2. READ DATA IN A LOOP
    while (inputFile >> num) {

        cout << "Read: " << num << endl;

        sum += num;
    }

    // 3. CLOSE INPUT FILE
    inputFile.close();

    cout << "Total Sum: " << sum << endl;

    // 4. OPEN FILE FOR WRITING
    ofstream outputFile("sum.txt");

    if (!outputFile.is_open()) {

        cout << "Error: Could not create sum.txt for writing!" << endl;

        return 1;
    }

    // 5. WRITE DATA TO FILE
    outputFile << "The total sum is: " << sum << endl;

    outputFile << "Calculated automatically by the C++ program." << endl;

    // 6. CLOSE OUTPUT FILE
    outputFile.close();

    cout << "Result successfully saved to sum.txt!" << endl;

    return 0;
}
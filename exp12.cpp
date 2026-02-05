#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string data;

    // Taking input from user
    cout << "Enter some text: ";
    getline(cin, data);

    // Writing to file
    ofstream outFile("userdata.txt");  // create / open file
    if (!outFile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }
    outFile << data;
    outFile.close();

    // Reading from file
    ifstream inFile("userdata.txt");
    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    string fileContent;
    getline(inFile, fileContent);
    inFile.close();

    // Display the data read from file
    cout << "Data read from file: " << fileContent << endl;

    return 0;
}

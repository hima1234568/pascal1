#include <iostream>
#include <vector>
using namespace std;

// Function to generate Pascal's Triangle
vector<vector<int>> generatePascalTriangle(int n) {
    vector<vector<int>> triangle(n);

    for (int i = 0; i < n; ++i) {
        triangle[i].resize(i + 1);
        triangle[i][0] = triangle[i][i] = 1; // first and last element are always 1

        for (int j = 1; j < i; ++j) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }

    return triangle;
}

// Main function
int main() {
    int rows;

    cout << "Enter number of rows for Pascal's Triangle: ";
    cin >> rows;

    vector<vector<int>> pascal = generatePascalTriangle(rows);

    cout << "\nPascal's Triangle:\n";
    for (int i = 0; i < rows; ++i) {
        // print spaces for alignment
        for (int j = 0; j < rows - i - 1; ++j)
            cout << "  ";

        // print numbers
        for (int j = 0; j <= i; ++j)
            cout << pascal[i][j] << "   ";

        cout << endl;
    }

    return 0;
}

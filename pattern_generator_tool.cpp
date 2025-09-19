#include <iostream>
using namespace std;

// Function for Right Triangle Pattern
void rightTriangle(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

// Function for Pyramid Pattern
void pyramid(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n-i; j++) {
            cout << "  "; 
        }
        for(int k=1; k<=2*i-1; k++) {
            cout << "* ";
        }
        cout << endl;
    }
}

// Function for Diamond Pattern
void diamond(int n) {
    // upper part
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n-i; j++) cout << "  ";
        for(int k=1; k<=2*i-1; k++) cout << "* ";
        cout << endl;
    }
    // lower part
    for(int i=n-1; i>=1; i--) {
        for(int j=1; j<=n-i; j++) cout << "  ";
        for(int k=1; k<=2*i-1; k++) cout << "* ";
        cout << endl;
    }
}

// Function for Hollow Square Pattern
void hollowSquare(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            if(i==1 || i==n || j==1 || j==n)
                cout << "* ";
            else
                cout << "  ";
        }
        cout << endl;
    }
}

int main() {
    int choice, n;

    cout << "------ Pattern Generator Tool ------" << endl;
    cout << "Choose Pattern Type: " << endl;
    cout << "1. Right Triangle" << endl;
    cout << "2. Pyramid" << endl;
    cout << "3. Diamond" << endl;
    cout << "4. Hollow Square" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter the size (number of rows): ";
    cin >> n;

    cout << "\nGenerated Pattern:\n" << endl;

    switch(choice) {
        case 1: rightTriangle(n); break;
        case 2: pyramid(n); break;
        case 3: diamond(n); break;
        case 4: hollowSquare(n); break;
        default: cout << "Invalid choice!" << endl;
    }

    return 0;
}

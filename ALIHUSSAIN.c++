#include <iostream>
#include<windows.h>
using namespace std;

int main() {
    for (int i = 0; i < 7; i++) {

      
        for (int j = 0; j < 7; j++) {
            if ((j == 0 || j == 6) && i != 0 || (i == 0 && j > 0 && j < 6) || i == 3)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

       
        for (int j = 0; j < 7; j++) {
            if (j == 0 || i == 6)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

       
        for (int j = 0; j < 7; j++) {
            if (i == 0 || i == 6 || j == 3)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t\t";

        
        for (int j = 0; j < 7; j++) {
            if (j == 0 || j == 6 || i == 3)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

       
        for (int j = 0; j < 7; j++) {
            if ((j == 0 || j == 6) && i != 6 || (i == 6 && j > 0 && j < 6))
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

        
        for (int j = 0; j < 7; j++) {
            if (i == 0 || i == 3 || i == 6 || (j == 0 && i < 3) || (j == 6 && i > 3))
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

       
        for (int j = 0; j < 7; j++) {
            if (i == 0 || i == 3 || i == 6 || (j == 0 && i < 3) || (j == 6 && i > 3))
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

        
        for (int j = 0; j < 7; j++) {
            if ((j == 0 || j == 6) && i != 0 || (i == 0 && j > 0 && j < 6) || i == 3)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

     
        for (int j = 0; j < 7; j++) {
            if (i == 0 || i == 6 || j == 3)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }
        cout << "\t";

      
        for (int j = 0; j < 7; j++) {
            if (j == 0 || j == 6 || i == j)
                cout << "*";
            else
                cout << " ";
                Sleep(30);
        }

        cout << endl;
    }
    return 0;
}

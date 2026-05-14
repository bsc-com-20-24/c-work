#include <iostream>
using namespace std;

int main(){

    int rows,cols;

    //Get dimensions
    cout << "Enter number of rows(max3): ";
    cin >> rows;

    cout << "Enter number of columns (max 3): ";
    cin >> cols;

    //Enforce limit
    if(rows > 3 || cols > 3){
        cout << "Error: Maximum size is 3 x 3" << endl;
        return 0;
    }

    //Dynamic allocation
    double **array = new double*[rows];

    for(int i = 0; i < rows;i++){
        array[i] = new double[cols];
    }

    //Input values
    cout << "\nEnter values:\n";
    for(int i = 0;i < rows;i++){
        for(int j = 0;j < cols;j++){
            cout << "Element["<< i <<"]["<< j <<"]:";
            cin >> array[i][j];
        }
    }
    //Display values
    cout << "\nArray Values:\n";
    for(int i = 0;i < rows; i++){
        for(int j = 0;j <cols;j++){
            cout <<array[i][j] << "";
        }
        cout << endl;
    }

    //Free memory
    for(int i = 0; i < rows; i++){
        delete[] array[i];
    }
    delete [] array;

    return 0;
}
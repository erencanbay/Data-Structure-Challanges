#include <iostream>
#include <fstream>
#include <time.h>
#include <cstdlib>// random librarry == <random>
#include <string>

using namespace std;

int main() {
    
    ifstream input("input.txt");
    ofstream oinput("input.txt");
    ofstream output("output.txt");

    int size;
    cout << "kac sayi karmak istiyorsunuz"<<endl;
    cin >> size;

    int* arr = new int[size];   
    int index = 0;

    srand(time(0));
    for (int i = 0; i < size; i++) {
        int number = rand() % 10000000;
        oinput << number << endl;

    }
    oinput.close();
    
    for (index; index < size; index++) {
        input >> arr[index];
    }
    /*while (input >> arr[index]) {
        index++;
    }
    */
    input.close();

    // karma islemi
    for (int k = 0; k < size; k++) {
        int r = rand() % size ;
        swap(arr[k],arr[r]);
    }

    for (int j = 0; j < size; j++) {
        output << arr[j] << endl;
    }
    output.close();

    delete[] arr;

    return 0;
}
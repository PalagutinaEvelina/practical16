#include <iostream>
#include <cstdlib> 
using namespace std;


void clearConsole() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}


void drawGrid(int size, char texture) {
    for (int row = 0; row < size; ++row) {
        for (int col = 0; col < size; ++col) {
           
            if ((row + col) % 2 == 0) {
                cout << ". ";
            }
            else {
                cout << texture << " ";
            }
        }
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int size;
    char texture;

    
    cout << "[ + ] Фигура: \"Решетка\"" << endl;

   
    cout << "[ + ] Размер: ";
    cin >> size;

    
    cout << "[ + ] Текстура: ";
    cin >> texture;

    
    clearConsole();

   
    cout << "[ + ] Результат:" << endl;
    drawGrid(size, texture);

    return 0;
}

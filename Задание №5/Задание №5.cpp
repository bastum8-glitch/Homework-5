#include <iostream>


using namespace std;

int main()

{// Задание № 5.  Дан какой то массив чаров(задайте сами), в цикле посчитайте количество пробелов или цифр.


           //char array[] = {' ',' ', 8, ' ',1, 4, ' ',7, 6, 2,' ', 10,' ', 11,' ', 9, 17};

           //cout << sizeof(array) / sizeof(array[0]);   // Расчет колличестива элементов в массиве

    const int elements = 17;

    int count = 0;

    char array[elements] = { ' ',' ', 8,' ', 1, 4,' ', 7, 6, 2,' ', 10,' ', 11,' ', 9, 17 };

    for (int x = 0; x < elements; x++) {

        if (array[x] != ' ') {        // Чтобы посчитать колличество пробелов в условии указать array [x] == ' ';

            count++;
        }
    }
    cout << "Number of spaces - " << count;


    return 0;
}
#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;


// Функция для вычисления среднего арифметического массива
double calculateAverage(int arr[], int size) {
    if (size == 0) {
        return 0.0;
    }

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return static_cast<double>(sum) / size;
}
// Вспомогательная функция для вывода массива
void printArray(int arr[], int size) {
    cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    const int SIZE = 5;
    int arr[SIZE];

    cout << "Введите " << SIZE << " элементов массива:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Элемент " << i + 1 << ": ";
        cin >> arr[i];
    }

    printArray(arr, SIZE);

    double average = calculateAverage(arr, SIZE);
    cout << "Среднее арифметическое: " << average << endl;

    return 0;
}

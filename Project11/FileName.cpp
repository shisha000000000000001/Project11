#include <iostream>
#include <windows.h>
#include <ctime>


void add_last_value(int*& ptr, int& size) {
    size++;
    int* arr = new int[size]();

    for (int i = 0; i < size - 1; i++)
    {
        arr[i] = ptr[i];
    }
    arr[size - 1] = rand() % 10;
    std::swap(arr, ptr);
    delete[] arr;
}

void print_arr(int* ptr, int size) {
    for (int i = 0; i < size; i++)
    {
        std::cout << ptr[i];
        std::cout << " ";
    }
}

void iniz_arr(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % 10;
    }
}

void del_arr(int* ptr) {
    delete[] ptr;
}

void del_index(int*& ptr, int& size) {
    int index;

    std::cout << "\nВведите индекс котрый вы хотие удалить: ";
    std::cin >> index;
    index--;

    size--;

    int* temp_arr = new int[size];

    for (int i = 0, j = 0; i < size; i++)
    {
        if (index == j) {
            j++;
        }
        temp_arr[i] = ptr[j];
        j++;
    }

    std::swap(temp_arr, ptr);
    delete[]temp_arr;
}

void add_index(int*& ptr, int num, int& size) {
    int index;

    std::cout << "\nВведите индекс куда хотите добавить: ";
    std::cin >> index;
    index--;

    size++;

    int* temp_arr = new int[size];

    for (int i = 0, j = 0; i < size; i++)
    {
        temp_arr[i] = ptr[j];

        j++;

        if (temp_arr[index] == ptr[i])
        {
            temp_arr[index] = num;
            j--;
        }
    }

    std::swap(temp_arr, ptr);

    delete[]temp_arr;
}

int main() {
    int size = 5;
    int* arr = new int[size];
    srand(time(NULL));
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    iniz_arr(arr, size);

    while (true) {
        int a;
        std::cout << " \nЧто хотите сделать:\n1 - вывести массив \n2 - удалить массив\n3 - добавления элемента в конец массива\n4 - удаления элемента по указанному индексу\n5 - Добавление по индексу\nВвод: ";
        std::cin >> a;

        if (a == 1) {
            print_arr(arr, size);
        }
        if (a == 2) {
            del_arr(arr);
        }
        if (a == 3) {
            add_last_value(arr, size);
        }
        if (a == 4) {

            del_index(arr, size);
        }
        if (a == 5) {
            int num;
            std::cout << "Введимте число которое хотитет добавить: ";
            std::cin >> num;
            add_index(arr, num, size);
        }
    }
    delete[] arr;
}
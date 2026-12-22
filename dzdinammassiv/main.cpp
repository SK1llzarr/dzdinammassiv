
#include <iostream>
#include <Windows.h>

void createArray(int*& ptr, int size)
{
    ptr = new int[size];
}

void fillArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % 100;
    }
}

void printArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        std::cout << ptr[i] << " ";
    }

    std::cout << "\n";
}

void deleteArray(int*& ptr)
{
    delete[] ptr;
    ptr = nullptr;
}

void addElement(int*& ptr, int& size, int element)
{
    int* newPtr = new int[size + 1];

    for (int i = 0; i < size; i++)
    {
        newPtr[i] = ptr[i];
    }

    newPtr[size] = element;

    delete[] ptr;

    ptr = newPtr;
    size++;
}

void insertElement(int*& ptr, int& size, int index, int element)
{
    if (index < 0 || index > size)
    {
        std::cout << "Неверный индекс!\n";
        return;
    }

    int* newPtr = new int[size + 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }

    newPtr[index] = element;

    for (int i = index; i < size; i++)
    {
        newPtr[i + 1] = ptr[i];
    }

    delete[] ptr;

    ptr = newPtr;
    size++;
}

void removeElement(int*& ptr, int& size, int index)
{
    if (index < 0 || index >= size)
    {
        std::cout << "Неверный индекс!\n";
        return;
    }

    int* newPtr = new int[size - 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }

    for (int i = index + 1; i < size; i++)
    {
        newPtr[i - 1] = ptr[i];
    }

    delete[] ptr;

    size--;

    if (size == 0)
    {
        delete[] newPtr;
        ptr = nullptr;
    }
    else
    {
        ptr = newPtr;
    }
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    srand(time(NULL));

    int size = 5;
    int* ptr = nullptr;

    createArray(ptr, size);

    fillArray(ptr, size);

    std::cout << "Исходный массив: ";
    printArray(ptr, size);

    addElement(ptr, size, 50);

    std::cout << "\nПосле добавления элемента: ";
    printArray(ptr, size);

    insertElement(ptr, size, 2, 99);

    std::cout << "\nПосле вставки элемента: ";
    printArray(ptr, size);

    removeElement(ptr, size, 1);

    std::cout << "\nПосле удаления элемента: ";
    printArray(ptr, size);

    deleteArray(ptr);

    std::cout << "\nПамять освобождена!\n";

    return 0;
}

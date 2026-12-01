#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    const int SIZE = 23;
    const int MAX_RANGE = 1000;
    const int MIN_RANGE = 30;

    int numbers[SIZE] = {};

    srand(time(0));

    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % (MAX_RANGE - MIN_RANGE + 1) + MIN_RANGE;
    }

    std::cout << "Before reversal: ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout << numbers[i] << " ";
    }
    std::cout << "\n";

    for (int left = 0; left < SIZE / 2; left++)
    {
        int right = SIZE - 1 - left;
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    std::cout << "After reversal:  ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout << numbers[i] << " ";
    }
    std::cout << "\n";

    return 0;
}
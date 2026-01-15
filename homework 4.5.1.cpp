// homework 4.5.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <string>

void print_element(int index, int value, const std::vector<int>& arr) {
    if (index == 0) {
        std::cout << "0 root " << value << std::endl;
    }
    else {
    
        int parent_index = (index - 1) / 2;
        int parent_value = arr[parent_index];

        std::string child_type;
        if (index % 2 == 1) {
            child_type = "left";
        }
        else {
            child_type = "right";
        }

        int level = 0;
        int temp = index + 1;
        while (temp > 1) {
            temp >>= 1;
            level++;
        }

        std::cout << level << " " << child_type << "(" << parent_value << ") " << value << std::endl;
    }
}

void print_pyramid(const std::vector<int>& arr) {
    std::cout << "Пирамида:" << std::endl;
    for (size_t i = 0; i < arr.size(); i++) {
        print_element(i, arr[i], arr);
    }
}

void print_array(const std::vector<int>& arr) {
    std::cout << "Исходный массив: ";
    for (size_t i = 0; i < arr.size(); i++) {
        std::cout << arr[i];
        if (i != arr.size() - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

void test_pyramid() {
    
    std::vector<std::vector<int>> test_arrays = {
        {1, 3, 6, 5, 9, 8},
        {94, 67, 18, 44, 55, 12, 6, 42},
        {16, 11, 9, 10, 5, 6, 8, 1, 2, 4}
    };

    for (size_t i = 0; i < test_arrays.size(); i++) {
    
        print_array(test_arrays[i]);
        print_pyramid(test_arrays[i]);
        std::cout << std::endl;
    }
}

int main() {
    setlocale(LC_ALL, "RUS");
    test_pyramid();

    return 0;
}
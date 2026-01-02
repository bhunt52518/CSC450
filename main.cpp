#include <iostream>
#include <utility>
#include <string>

int main() {
    int first_num;
    int second_num;
    int third_num;

    int* first_ptr = new int;
    int* second_ptr = new int;
    int* third_ptr = new int;

    std::cout << "Enter the first integer:";
    std::cin >> first_num;
    std::cout << "Enter the second integer:";
    std::cin >> second_num;
    std::cout << "Enter the third integer:";
    std::cin >> third_num;

    *first_ptr = first_num;
    *second_ptr = second_num;
    *third_ptr = third_num;

    std::pair<int, int*> first_pair = {first_num, first_ptr};
    std::pair<int, int*> second_pair = {second_num, second_ptr};
    std::pair<int, int*> third_pair = {third_num, third_ptr};

    std::cout << "First integer: " << first_pair.first << ", Location: " << first_pair.second << std::endl;
    std::cout << "Second integer: " << second_pair.first << ", Location: " << second_pair.second << std::endl;
    std::cout << "Third integer: " << third_pair.first << ", Location: " << third_pair.second << std::endl;

    delete first_ptr;
    delete second_ptr;
    delete third_ptr;

    return 0;

}
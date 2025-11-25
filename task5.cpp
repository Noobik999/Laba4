#include <iostream>
#include "functions_of_laba.h"
std::vector<float>vectorishe {2.6, 2.9, -1.9, 5.0};
int main() {
    int i;
    int removed_element;
    std::cout<<remove_first_negative_element(vectorishe, removed_element)<<std::endl;
    if (remove_first_negative_element(vectorishe, removed_element) == 0) {
        std::cout<<"Отрицательный элемент удалить не удалось";
    }
    else {
        std::cout<<"Отрицательный элемент удалить удалось";
    }
    return 0;}
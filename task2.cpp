#include <iostream>
#include "functions_of_laba.h"
std::vector<float>vectorishe {2.6, 2.9, 1.9, 5.0};
int main() {
    std::cout<<"Минимальное значение в векторе: "<<minMax(vectorishe).first<<" "<<std::endl;
    std::cout<<"Максимальное значение в векторе: "<<minMax(vectorishe).second<<" ";
    return 0;
}
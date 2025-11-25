#include <iostream>
#include "functions_of_laba.h"
int main() {
    std::string stringa = "Can you can a can as a canner can can a can";
    std::string new_string;
    std::string old_string;
    std::cout<<"Введите подстроку, на которую мы будем заменять символы из оригинальной строки: ";
    std::cin>>new_string;
    std::cout<<"Введите подстроку, которую мы будем заменять символами из новой строки: ";
    std::cin>>old_string;
    std::string newString = replace("Can you can a can as a canner can can a can?", old_string, new_string);
    std::cout << newString; // "Can you cAN a cAN as a cANner cAN cAN a cAN?"
    return 0;}
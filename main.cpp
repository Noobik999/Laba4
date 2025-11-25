#include "functions_of_laba.h"
int main() {
    std::vector<std::string> arr = {"Can", "you", "can", "a", "can", "as", "a", "canner", "can", "can", "a", "can?"};
    std::string str = join(arr, " ");
    for (int i=0; i <= str.size()-2; i++) {
        std::cout<<str[i];
    }
    // str == "Can you can a can as a canner can can a can?"

    return 0;}
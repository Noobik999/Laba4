#include <vector>
#include <string>
#include "functions_of_laba.h"
#include <iostream>
int main() {
    std::vector<std::string> arr = split("Can you can a can as a canner can can a can?", ' ');

    //   std::cout<<arr[0];
    for (int i=0; i <= arr.size(); i++) {
        std::cout<<arr[i];
    }
    // arr == {"Can", "you", "can", "a", "can", "as", "a", "canner", "can", "can", "a", "can?"};
}

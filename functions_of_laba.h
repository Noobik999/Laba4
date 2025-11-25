//
// Created by Тимофей  on 30.09.2025.
//
#ifndef LABA4_SUM_H
#define LABA4_SUM_H
#include <vector>
#include <utility>
#include <limits>
#include <iostream>

//Функция для первого задания
float funcy(const std::vector<float>& vt) {
    float summ;
    int i;
    for (i = 0; i <= vt.size()-1;i++) {
        summ = summ + vt[i];
    }
    summ = summ/vt.size();
    return summ;
}

//Функция для второго задания
std::pair<float,float> minMax(const std::vector<float>& vt) {
    float min = 10000000;
    float max = -10000000;
    std::pair<float,float> MinMax;
    if (vt.empty()) {
        MinMax.first = std::numeric_limits<int>::min();
        MinMax.second = std::numeric_limits<int>::max();
        return MinMax;
    }
    int i;
    for (i = 0; i <= vt.size()-1; i++) {
        if (vt[i] < min) {
            min = vt[i];
        }
        if (vt[i] > max) {
            max = vt[i];
        }
    }
    MinMax.first = min;
    MinMax.second = max;
    return MinMax;
}

//Функция для 3 задания
int argmax(std::vector<float> vt) {
    auto maximum = std::max_element(vt.begin(), vt.end());
    if (maximum != vt.end()) {
        float maximum1 = *maximum;
        return maximum1;
    }
    else {
        return -1;
    }
}
//Функция для 4 задания
void sort(std::vector<float>& vt) { //Сортировка методом пузырька
    int i;
    int j;
    for (j = 0; j<vt.size(); j++) { //Этот цикл нужен, чтобы все элементы точно отсортировались
        for (i = 0; i<vt.size(); i++) {
            if (vt[i] < vt[i+1]) {
                float fis = vt[i];
                float sec = vt[i+1];
                vt[i] = sec;
                vt[i+1] = fis;

            }
        }
    }
    std::cout<<"Отсортированный массив по убыванию: ";
    for (i = 0; i<vt.size();i++) {
    std::cout<<vt[i]<<" ";}
}

//Функция для 5 задания
bool remove_first_negative_element(const std::vector<int>& vec, int& removed_element) {
    int i;
    std::vector<int> vt = vec;
    removed_element = 0;
    for  (i=0; i<vt.size()-1;i++) {
        if (vt[i] < 0) {
            removed_element = vt[i];
            vt.erase(vt.begin() + i);
            return true;
        }

    }
    if (removed_element==0) {
        return false;
    }
}

//Функция для 6 задания
std::string replace(const std::string& str, const std::string& old, const std::string& new_string) {
    int count;
    int n;
    std::string old_string = str;
    int size_of_old_word = old.size();
    int sizeof_old_string = str.size();
    for (int i = 0; i < sizeof_old_string; i++) {
        count = 0;
        n = old_string.find(old, i);
        if (n == -1) {
            return str;
        }
        for (int j = n; j < size_of_old_word+n; j++) {
            old_string[j] = new_string[count];
            count++;
        }
    }
    return old_string;
}

//Функция для 7 задания
std::vector<std::string> split(const std::string& str, char sep) {
    std::vector<std::string> arr {};
    int i = 0;
    while (i < str.size()) {
        auto finder = str.find(sep, i+1);
        if (i != 0) {
            i++;
        }
        std::string substring = str.substr(i,finder-i);
        arr.push_back(substring);
        i = finder;
    }
    return arr;
}
//Функция для 8 задания
std::string join(const std::vector<std::string>& strings_of_eight_task, const std::string& sep) {
    std::string result_string = {};
    for (int i=0; i < strings_of_eight_task.size(); i++) {
        result_string = result_string + strings_of_eight_task[i] + sep;
    }
    return result_string;
}
#endif //LABA4_SUM_H
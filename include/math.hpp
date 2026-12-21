

#pragma once

#include <vector>

namespace util {
    
    int add(int a, int b);
    double add(double a, double b);

    int sub(int a, int b);
    double sub(double a, double b);


    int mult(int a, int b);
    double mult(double a, double b);
    
    
    int random(int min, int max);
    double random(double min, double max);

    void bogosort(std::vector<int>& vec);
    bool isSorted(std::vector<int> vec);
    void shuffle(std::vector<int>& vec);
}
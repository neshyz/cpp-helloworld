#include <iostream>
#include <cstdio>
#include <random>
#include <CLI/CLI.hpp>
#include "math.hpp"
#include "str.hpp"


// un namespace es un espacio de nombres
// std es un espacio de nombres que contiene distintas clases
using namespace util;

int main(int argc, char* argv[]) {

    CLI::App app{"Do some work."};
    
    double randomMin = 1.0, randomMax = 100.0;
    int randomCount = 100;
    auto* random = app.add_subcommand("random", "create random numbers");
    random->add_option("--min", randomMin)->capture_default_str();
    random->add_option("--max", randomMax)->capture_default_str();
    random->add_option("--count", randomCount)->capture_default_str();
    


    auto* bogosort = app.add_subcommand("bogosort", "perform a bogosort");
    std::vector<int> bogoNumbers;
    bogosort->add_option("numbers", bogoNumbers, "numbers to be bogoed")->required();


    auto* substract = app.add_subcommand("sub", "subtract 2 numbers");
    double number1, number2;
    substract->add_option("--n1", number1, "number that will get the subtraction")->required();
    substract->add_option("--n2", number2, "number that will be subtracted from n1")->required();

    app.require_subcommand(1);

    CLI11_PARSE(app, argc, argv);

    if(*random) {
        while(randomCount-- > 0) {
            std::cout << util::random(randomMin, randomMax) << '\n';
        }
    }

    if(*bogosort) {
        util::bogosort(bogoNumbers);
        std::cout << util::stringify(bogoNumbers) << '\n';
    }

    if(*substract) {
        double result = util::sub(number1, number2);
        std::cout << result << '\n';
    }
    return 0;
}
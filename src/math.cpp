#include <math.hpp>
#include <random>
#include <spdlog/spdlog.h>

namespace util {

    /*
        mult(a, b)
        multiplica 2 valores y retorna el resultado como double o integer,
        dependiendo el valor de los parametros
        a, b pueden ser double o integer 
    */
    double mult(double a, double b) {
        return a * b;
    }

    int mult(int a, int b) {
        return a * b;
    }


    /*
        add(a, b)
        suma a y b
        retorna el resultado
    */
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }


    /*
        sub(a, b)

        resta al minuendo `a` el substraendo `b`
        retorna el resultado 
    */
    int sub(int a, int b) {
        return a - b;
    }

    double sub(double a, double b) {
        return a - b;
    }



    /*
        random(min, max)
        genera un numero aleatorio
        min y max pueden ser int o double
    */
    int random(int min, int max) {

        if(!(min <= max)) {
            spdlog::warn("random min({}) > max({})", min, max);
            std::swap(min, max);
        }

        static std::random_device rdvc;
        std::mt19937 gen(rdvc());
        std::uniform_int_distribution<int> dist(min, max);

        return dist(gen);
    }


    double random(double min, double max) {

        if(!(min <= max)) {
            spdlog::warn("random min({}) > max({})", min, max);
            std::swap(min, max);
        }

        // random_device es una SEED que obtiene un numero aleatorio desde el sistema operativo
        // es lento por lo que no se deberia inicializar muchas veces, se inicializa como estatica por esa razon
        // mt19937 es el generador, uno muy rapido y que a partir de una semilla (rdvc) es capaz de
        // generar una secuencia que siempre es igual a partir de la misma semilla
        static std::mt19937 gen(std::random_device{}());
        
        std::uniform_real_distribution<double> dist(min, max);

        return dist(gen);
    }






    /*
        bogosort(vector vec)

        recibe un vector y lo ordena usando el eficiente algoritmo bogosort
    */
    void bogosort(std::vector<int>& vec) {
        while(!isSorted(vec)) {
            shuffle(vec);
        }
    }

    /*
        isSorted(vector vec)
        retorna true si el vector esta ordenado
    */
    bool isSorted(std::vector<int> vec) {
        for(std::size_t idx = 0; idx + 1 < vec.size(); idx++) {
            if(vec.at(idx) > vec.at(idx + 1)) {
                return false;
            }
        }

        return true;
    }
    

    /*
        shuffle(vector vec)
        desordena un vector
    */
    void shuffle(std::vector<int>& vec) {
        for(std::size_t idx = 0; idx < vec.size(); idx++) {
            std::swap(vec[idx], vec[random(0, static_cast<int>(vec.size()) - 1)]);
       }
    }

}
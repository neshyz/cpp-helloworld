

#pragma once

#include <vector>

namespace util {


    /*
        add(a, b)
        suma a y b
        retorna el resultado
    */
    int add(int a, int b);
    double add(double a, double b);


    /*
        sub(a, b)

        resta al minuendo `a` el substraendo `b`
        retorna el resultado 
    */
    int sub(int a, int b);
    double sub(double a, double b);


    /*
        mult(a, b)
        multiplica 2 valores y retorna el resultado como double o integer,
        dependiendo el valor de los parametros
        a, b pueden ser double o integer 
    */
    int mult(int a, int b);
    double mult(double a, double b);
    
    /*
        random(min, max)
        genera un numero aleatorio
        min y max pueden ser int o double
    */
    int random(int min, int max);
    double random(double min, double max);

    /*
        bogosort(vector vec)

        recibe un vector y lo ordena usando el eficiente algoritmo bogosort
    */
    void bogosort(std::vector<int>& vec);

    /*
        isSorted(vector vec)
        retorna true si el vector esta ordenado
    */
    bool isSorted(std::vector<int> vec);

    /*
        shuffle(vector vec)
        desordena un vector
    */
    void shuffle(std::vector<int>& vec);
}
#include <iostream>
#include <thread>
#include <future>
#include <cmath>

double firstFormula(double x)
{
    return std::exp(std::pow(std::sin(x), 2) +
                    std::pow(std::cos(x), 2) - 1.0);
}

double secondFormula(double y)
{
    return std::sqrt(std::pow(y, 2) +
                     std::pow(std::sin(y), 2) +
                     std::pow(std::cos(y), 2) - 1.0);
}

int main()
{
    // define 2 pairs std::promise<double> && std::future<double>
        std::promise<double> p;
        std::promise<double> p2;
        std::future<double> f;
    // Thread 1: Calculate the first formula.
    std::thread producer([&]()
    {
        double result = firstFormula(3.14);

        std::cout << "First1 formula result: "
                  << result << '\n';

                  p.set_value(result);
        // set first promise
    });

    // Thread 2: Calculate the second formula.
    std::thread consumer([&]()
    {
        // get FUTUUUUURE of first promise
          f= p.get_future();
        double secondResult = secondFormula(f.get()   /*pass the results from the first thread*/);
        p2.set_value(secondResult);
               auto f2=p2.get_future();
       std::cout<<"Second1 formula result: "<<f2.get()<<"\n";
        // set second promise 
    });

    // retrieve and print the final result using second FUTUUUURE 

    producer.join();
    consumer.join();

    return 0;

}
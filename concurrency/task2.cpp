#include <iostream>
#include <thread>
#include <atomic>
#include <mutex>
#include <condition_variable>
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
std::mutex mx;
std::condition_variable cv;
std::atomic<bool> flag=false;
int main()
{
    // combination of std::atomic, std::mutex via std::unique_lock, and std::condition_variable
    std::atomic<bool> flag=false;


    double firstResult{};

    // Thread 1: Calculate the first formula.
    std::thread producer([&]()
    {
        {
          std::unique_lock lock{mx};
        
        firstResult = firstFormula(3.14);
         }
        std::cout << "First2 formula result: "
                  << firstResult << '\n';
      flag=true;
      cv.notify_one();
        // raise atomic flag

        // notify 2nd thread
    });

    // Thread 2: Wait for the first formula's result.
    std::thread consumer([&]()
    {
        // must define lock
        std::unique_lock lock{mx};
        cv.wait(lock);

        // cond var wait on lock + condition

        double secondResult = secondFormula(firstResult);

        std::cout << "Second2 formula result: "
                  << secondResult << '\n';
    });

    producer.join();
    consumer.join();

    return 0;
}
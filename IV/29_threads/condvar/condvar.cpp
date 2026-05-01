#include <thread>
#include <mutex>
#include <condition_variable>
#include <vector>
#include <deque>
#include <iostream>
#include <sstream>

std::deque<int> data;
std::mutex data_mx;
std::condition_variable condvar;

std::mutex cout_mx;



void threadTask() {
    while(true) {
        std::this_thread::sleep_for(std::chrono::milliseconds{10}); // simulate slow down
        std::unique_lock<std::mutex> lk{data_mx};
        condvar.wait(lk, [] {return !data.empty();}); // do not lock while empty
        int elem = data.front(); // do not remove if -1
        if(elem == -1) {
            return; // end thread
        }
        data.pop_front();
        std::lock_guard<std::mutex> {cout_mx};
        std::cout << "[" << std::this_thread::get_id() << "] " << elem << "\n";
    }
}

int main() {
    std::thread th1 {threadTask};
    std::thread th2 {threadTask};
    std::thread th3 {threadTask};


    for(int i=10; i>=0; --i) {
        std::lock_guard<std::mutex> lk {data_mx};
        condvar.notify_one();
        data.push_back(i);
    }
    data.push_back(-1);

    th1.join(); th2.join(); th3.join();
}
#include "../src/ReplayWatchdog.hpp"
#include <stdexcept>
int main(){
 auto require=[](bool b){if(!b)throw std::runtime_error("watchdog regression");};
 meter::ReplayWatchdog w;
 require(!w.poll(12,0,true));require(!w.poll(12,4.9,true));require(w.poll(12,5,true));
 w.reset();require(!w.poll(12,20,true));require(!w.poll(13,24,true));require(!w.poll(13,28.9,true));require(w.poll(13,29,true));
 require(!w.poll(13,30,false));require(!w.poll(13,300,true));require(!w.poll(0,301,true));
 require(!w.poll(0,302,false));require(!w.poll(0,900,true));require(w.poll(0,905,true));
}

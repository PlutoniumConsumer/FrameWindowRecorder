#include "../src/InputDelivery.hpp"
#include <stdexcept>
int main(){
 for(bool channel:{false,true})for(bool flip:{false,true}){
  if(meter::replayTargets(false,false,channel,flip)!=1)throw std::runtime_error("single-player channel must not drop P2 commands");
  if(meter::replayTargets(false,true,channel,flip)!=3)throw std::runtime_error("single-control dual must broadcast");
 }
 if(meter::replayTargets(true,true,true,false)!=1 || meter::replayTargets(true,true,false,false)!=2 || meter::replayTargets(true,true,true,true)!=2 || meter::replayTargets(true,true,false,true)!=1)throw std::runtime_error("two-player mapping");
}

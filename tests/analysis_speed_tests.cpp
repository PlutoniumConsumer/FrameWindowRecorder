#include "../src/AnalysisSpeed.hpp"
#include <stdexcept>
int main(){
 meter::AnalysisSpeed speed;float value=1.25f;auto set=[&](float n){value=n;};
 auto require=[](bool b){if(!b)throw std::runtime_error("analysis speed lifecycle");};
 speed.update(value,true,4,set);require(value==5);
 speed.update(value,true,4,set);require(value==5);
 speed.update(value,false,4,set);require(value==1.25f);
 speed.update(value,true,4,set);value=2;speed.update(value,false,4,set);require(value==2);
 speed.update(value,true,1,set);require(value==2);
 speed.update(value,true,4,set);require(value==8);speed.update(value,false,4,set);require(value==2);
}

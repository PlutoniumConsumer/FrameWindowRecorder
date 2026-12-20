#include "../src/ExportNames.hpp"
#include <stdexcept>
void check(bool ok){if(!ok)throw std::runtime_error("Unsafe export basename");}
int main(){
    check(meter::exportStem("Sonic Wave")=="FWR-Sonic-Wave");
    check(meter::exportStem("../../CON") == "FWR-CON");
    check(meter::exportStem("")=="FWR-macro");
    check(meter::exportStem("***") == "FWR-macro");
    check(meter::exportStem(std::string(200,'a')).size()==80);
}

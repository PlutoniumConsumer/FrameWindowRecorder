#pragma once
#include <cmath>
namespace meter {
class AnalysisSpeed {
    bool owned=false;
    float before=1.f,applied=1.f;
public:
    template<class Set> void update(float current,bool searching,float requested,Set set){
        if(!searching || requested<=1.f){
            if(owned && std::abs(current-applied)<.0001f)set(before);
            owned=false;return;
        }
        if(owned)return; // Never fight another mod changing the scheduler.
        if(!std::isfinite(current)||current<=0 || !std::isfinite(requested))return;
        before=current;applied=current*requested;owned=true;set(applied);
    }
};
}

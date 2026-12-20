#pragma once
#include <cstdint>
namespace meter {
// Pauses/intro/terminal states suspend monitoring. A stalled trial is never
// classified as a failed click candidate, since no physics outcome was observed.
class ReplayWatchdog {
    bool armed=false;
    std::uint32_t last=0;
    double since=0;
public:
    void reset(){armed=false;}
    bool poll(std::uint32_t tick,double now,bool running){
        if(!running){reset();return false;}
        if(!armed || tick!=last || now<since){armed=true;last=tick;since=now;return false;}
        return now-since>=5.;
    }
};
}

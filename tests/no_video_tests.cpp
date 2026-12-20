#include "../src/PlatformFeatures.hpp"
#include "../src/VideoCapture.hpp"
#include <stdexcept>
int main() {
    static_assert(!meter::videoAvailable);
    static_assert(!meter::videoActionEnabled(true,true,true));
    static_assert(!meter::encoderActionEnabled(true));
    meter::VideoCapture video;
    if(video.state()!=meter::VideoCapture::State::Idle) throw std::runtime_error("Portable video backend must remain idle");
    video.stop();
    if(video.state()!=meter::VideoCapture::State::Idle || !video.message().empty()) throw std::runtime_error("Portable video backend affected session state");
}

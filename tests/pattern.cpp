#include "../src/led_pattern.hpp"
using namespace gamepadcolor;
static_assert(output(Mode::Default,0)==Output::Unmanaged);
static_assert(output(Mode::On,10000)==Output::On);
static_assert(output(Mode::Off,0)==Output::Off);
static_assert(output(Mode::Fast,249)==Output::On);
static_assert(output(Mode::Fast,250)==Output::Off);
static_assert(output(Mode::Slow,1000)==Output::Off);
static_assert(output(Mode::Custom,100,0)==Output::Off);
static_assert(output(Mode::Custom,3000,9999)==Output::Off);
int main() {}

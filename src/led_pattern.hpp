#pragma once
#include <cstdint>
namespace gamepadcolor {
enum class Mode { Default, On, Off, Slow, Fast, Custom };
enum class Output { Unmanaged, Off, On };
constexpr Output output(Mode mode, uint64_t elapsed_ms, uint32_t interval_ms=1000) {
 switch(mode) {
 case Mode::Default: return Output::Unmanaged;
 case Mode::On: return Output::On;
 case Mode::Off: return Output::Off;
 default: break;
 }
 const uint32_t period = mode==Mode::Slow ? 1000 : mode==Mode::Fast ? 250 : interval_ms<100 ? 100 : interval_ms>3000 ? 3000 : interval_ms;
 return (elapsed_ms/period)%2 ? Output::Off : Output::On;
}
}

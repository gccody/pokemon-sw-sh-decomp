// Scope: common
#include <types.h>
namespace nn { namespace os { s64 GetSystemTickFrequency(); }}

// 0x710165c630
s64* Unk_165c630() {
    static s64 ticks = nn::os::GetSystemTickFrequency() / 1000000;
    return &ticks;
}

s64* Unk_165c6b0() {
    static s64 ticks = nn::os::GetSystemTickFrequency() / 1000;
    return &ticks;
}

s64* Unk_165c730() {
    static s64 ticks = *Unk_165c6b0() * 1000;
    return &ticks;
}

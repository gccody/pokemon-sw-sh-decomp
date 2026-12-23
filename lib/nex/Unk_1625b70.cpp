// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>

namespace nn {
namespace nex {
class StringStream {
public:
    void Unk_15bd4f0(const String& text);
    u8 _0[0x168];
};
}  // namespace nex
}  // namespace nn
struct Unk_1625b70_Self {
    u8 _0[0x50];
    nn::nex::StringStream field_50;
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x60];
    u64 field_220;
};

// 0x7101625b70
Unk_15bbc10 Unk_1625b70(Unk_1625b70_Self* self, const nn::nex::String& text) {
    Unk_ScopedLock lock(self->field_1b8);
    if (self->field_220 != 0) {
        return Unk_15bbc10(0x80010001);
    }
    self->field_50.Unk_15bd4f0(text);
    return Unk_15bbc10(0x10001);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
struct Unk_23a3db8 {
    u32 Unk_6c3070();
    void Unk_6c30b0(const u32&);
};
struct Unk_6c3b70_Self {
    u64 _0[0x68];
    u64 field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_6c3b70_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_6c3b70_Self, field_348, 0x348);
namespace nn {
namespace os {
void GenerateRandomBytes(void*, u64);
}
}  // namespace nn
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
bool Unk_6c3140(void*);
void Unk_6c3cf0(void*);
extern Unk_23a3db8* Unk_27790f0;

// 0x71006c3b70
void Unk_6c3b70(void* a0) {
    Unk_6c3b70_Self* self = static_cast<Unk_6c3b70_Self*>(a0);
    u64 l0;
    l0 = 0;
    nn::os::GenerateRandomBytes(&l0, 8);
    u64 v0 = self->field_340;
    nn::os::SleepThread(nn::TimeSpan{
        static_cast<s64>((l0 - l0 / self->field_348 * self->field_348 + v0) * 0xf4240)});
    u64 v1 = self->field_348;
    u64 v2 = l0;
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 == nullptr) {
        return;
    }
    if (p0->Unk_6c3070() != 0) {
        if (Unk_6c3140(p0)) {
            return;
        }
        p0->Unk_6c30b0(3);
        return;
    }
    Unk_6c3cf0(self);
}

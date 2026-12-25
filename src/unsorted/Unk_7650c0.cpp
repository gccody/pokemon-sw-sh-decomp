// Scope: common
#include <types.h>
struct Unk_7650c0_Self {
    u64 _0[0x13];
    void* field_98;
};
u32 Unk_772a90(void*);
u32 Unk_772bd0(void*);
u32 Unk_772d10(void*);
u32 Unk_772e50(void*);
u32 Unk_772f90(void*);
u32 Unk_7730d0(void*);
#include <algorithm>
// 0x71007650c0
u32 Unk_7650c0(void* a0, u32 a1, u32 a2) {
    Unk_7650c0_Self* self = static_cast<Unk_7650c0_Self*>(a0);
    u32 value = std::min(a2, 0xfcu);
    if (value > a1) {
        u32 total = Unk_772a90(self->field_98) + Unk_772bd0(self->field_98) +
                    Unk_772d10(self->field_98) + Unk_772e50(self->field_98) +
                    Unk_772f90(self->field_98) + Unk_7730d0(self->field_98) + (value - a1);
        if (total > 0x1fe) {
            value -= total - 0x1fe;
        }
    }
    return value;
}

// Scope: common
#include <types.h>
struct Unk_8f4820_Self {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_8f4820_Self, field_2b0, 0x2b0);
bool Unk_14ab2b0(u64, u64);
extern u8 Unk_1f1ac60 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ac68 __attribute__((visibility("hidden")));

// 0x71008f4820
bool Unk_8f4820(void* a0) {
    Unk_8f4820_Self* self = static_cast<Unk_8f4820_Self*>(a0);
    bool v2 = self->field_2b0 != 0
                  ? Unk_14ab2b0(self->field_2b0, reinterpret_cast<u64>(&Unk_1f1ac60))
                  : true;
    bool v3 = self->field_2b0 != 0
                  ? Unk_14ab2b0(self->field_2b0, reinterpret_cast<u64>(&Unk_1f1ac68))
                  : true;
    return v2 && v3;
}

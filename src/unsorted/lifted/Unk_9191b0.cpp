// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9191b0_Self {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x42];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_9191b0_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_9191b0_Self, field_660, 0x660);
extern u8 Unk_1f1ae80 __attribute__((visibility("hidden")));
void Unk_91b5c0(void*, u64, u64, u32);

// 0x71009191b0
void Unk_9191b0(void* a0, void* a1, bool a2) {
    Unk_9191b0_Self* self = static_cast<Unk_9191b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    self->field_660 = v0;
    if (!(a2 & 1)) {
        return;
    }
    Unk_91b5c0(self,
               *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                       (self->field_61d == 0 ? 0x640 : 0x648)),
               v0, 1);
}

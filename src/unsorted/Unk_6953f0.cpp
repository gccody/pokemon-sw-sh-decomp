// Scope: common
#include <types.h>
struct Unk_6953f0_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x738];
    u8 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_6953f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6953f0_Self, field_7b8, 0x7b8);
void Unk_17df0e0(void*, u32, u32, f32);

// 0x71006953f0
void Unk_6953f0(void* a0, u32 a1, f32 a2) {
    Unk_6953f0_Self* self = static_cast<Unk_6953f0_Self*>(a0);
    void* p0 = self->field_78;
    f32 v0;
    if (a1 == 0x3f) {
        v0 = self->field_7b8 == 0 ? a2 : 0.0f;
    } else {
        v0 = a2;
    }
    Unk_17df0e0(p0, a1, 2, v0);
}

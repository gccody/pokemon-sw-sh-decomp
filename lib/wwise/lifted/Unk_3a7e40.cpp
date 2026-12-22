// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a7e40_Self {
    u32 field_0;
    u8 _4[0x8];
    u16 field_c;
    u8 _e[0x2];
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a7e40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7e40_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3a7e40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7e40_Self, field_18, 0x18);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003a7e40
void Unk_3a7e40(void* a0, u32 a1) {
    Unk_3a7e40_Self* self = static_cast<Unk_3a7e40_Self*>(a0);
    u16 v0 = self->field_c;
    u32 v2;
    if ((v0 & 0x7c) == 4) {
        void* p0 = self->field_10;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_237e820, p0);
            u16 v1 = self->field_c;
            self->field_10 = nullptr;
            v2 = v1;
        } else {
            v2 = v0;
        }
    } else {
        v2 = v0;
    }
    u32 v3 = v2 & 0xf800;
    self->field_10 = nullptr;
    self->field_18 = static_cast<u32>(-1);
    self->field_0 = a1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4) = 0xffffffff;
    self->field_c = v3 | 8;
}

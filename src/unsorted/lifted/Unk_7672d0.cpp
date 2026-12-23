// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7672d0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7672d0_Self, field_98, 0x98);
bool Unk_774b90(void*);
bool Unk_774cd0(void*);
u32 Unk_771ff0(void*);
u32 Unk_780620(u16, u8, u8);
u32 Unk_774690(void*);
void Unk_77b6e0(void*, u32);
void Unk_77b830(void*, u32);
void Unk_77b980(void*, u32);
void Unk_7791e0(void*, u16);

// 0x71007672d0
void Unk_7672d0(void* a0) {
    Unk_7672d0_Self* self = static_cast<Unk_7672d0_Self*>(a0);
    bool r0 = Unk_774b90(self->field_98);
    u32 v0 = Unk_774cd0(self->field_98) ? 2 : r0;
    u32 v1;
    if (v0 == 0) {
        u32 r1 = Unk_771ff0(self->field_98);
        u32 r2 = Unk_780620(static_cast<u16>(r1), static_cast<u8>(Unk_774690(self->field_98)), 1);
        Unk_77b6e0(self->field_98, 0);
        Unk_77b830(self->field_98, 1);
        v1 = r2;
    } else {
        if (v0 != 1) {
            return;
        }
        u32 r3 = Unk_771ff0(self->field_98);
        u32 r4 = Unk_780620(static_cast<u16>(r3), static_cast<u8>(Unk_774690(self->field_98)), 0);
        Unk_77b6e0(self->field_98, 1);
        Unk_77b830(self->field_98, 0);
        v1 = r4;
    }
    Unk_77b980(self->field_98, 0);
    Unk_7791e0(self->field_98, static_cast<u16>(v1));
}

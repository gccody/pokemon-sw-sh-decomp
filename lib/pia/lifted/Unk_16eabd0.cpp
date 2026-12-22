// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16ef3d0_Self_2d8 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x1927];
    u64 field_1930;
};
PKMN_OFFSET_ASSERT(Unk_16ef3d0_Self_2d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ef3d0_Self_2d8, field_1930, 0x1930);
struct Unk_16ef3d0_Self {
    u64 _0[0x5b];
    Unk_16ef3d0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ef3d0_Self, field_2d8, 0x2d8);
void Unk_16c7f40(u64);
u64 Unk_15a0db0(u32);
void Unk_16c8010_call(u64);
extern u64 Unk_27fb310;
u32 Unk_15a0e20(u64);
u32 Unk_172be20(void*);
void Unk_16f0450(void*);
extern void* Unk_27fc0a8;

// 0x71016eabd0
u64 Unk_16eabd0(void*, u32 a1) {
    Unk_16c7f40(Unk_27fb310);
    u64 r0 = Unk_15a0db0(a1);
    Unk_16c8010_call(Unk_27fb310);
    return r0;
}

// 0x71016eac20
u32 Unk_16eac20(void*, u64 a1) {
    Unk_16c7f40(Unk_27fb310);
    u32 r0 = Unk_15a0e20(a1);
    Unk_16c8010_call(Unk_27fb310);
    return r0;
}

// 0x71016ef3d0
void Unk_16ef3d0(void* a0) {
    Unk_16ef3d0_Self* self = static_cast<Unk_16ef3d0_Self*>(a0);
    Unk_16ef3d0_Self_2d8* p0 = self->field_2d8;
    if (p0 == nullptr) {
        return;
    }
    p0->field_8 = false;
    u32 r0 = Unk_172be20(Unk_27fc0a8);
    if (r0 != 5 && Unk_172be20(Unk_27fc0a8) != 6 && Unk_172be20(Unk_27fc0a8) != 7) {
        Unk_172be20(Unk_27fc0a8);
    }
    Unk_16f0450(p0);
    p0->field_1930 = 0;
}

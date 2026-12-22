// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e020;
struct Unk_104e030;
struct Unk_8a6cc0_Self {
    u8 _0[0x70];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_8a6cc0_Self, field_70, 0x70);
struct Unk_8a6f70_Self {
    u8 _0[0x74];
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_8a6f70_Self, field_74, 0x74);
struct Unk_8a6fd0_S0 {
    u8 _0[0xa0];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8a6fd0_S0, field_a0, 0xa0);
void* Unk_104e020_set(Unk_104e020*);
extern void* Unk_24ba598;
void Unk_104e030_clearField169(Unk_104e030*);
u64 Unk_104bf60(u64);
extern u64 Unk_24ba150;

// 0x71008a6cc0
void* Unk_8a6cc0(void* a0) {
    Unk_8a6cc0_Self* self = static_cast<Unk_8a6cc0_Self*>(a0);
    void* p0 = Unk_24ba598;
    void* p1;
    if (p0 != nullptr) {
        void* r0 = Unk_104e020_set(static_cast<Unk_104e020*>(p0));
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = 9;
    return p1;
}

// 0x71008a6f70
u64 Unk_8a6f70(void* a0) {
    Unk_8a6f70_Self* self = static_cast<Unk_8a6f70_Self*>(a0);
    void* p0 = Unk_24ba598;
    if (p0 != nullptr) {
        Unk_104e030_clearField169(static_cast<Unk_104e030*>(p0));
    }
    self->field_74 = 1;
    u64 v0 = Unk_24ba150;
    if (v0 != 0) {
        return Unk_104bf60(v0);
    }
    return v0;
}

// 0x71008a6fd0
bool Unk_8a6fd0(void* a0, s32 a1) {
    if (a1 > 4) {
        return false;
    }
    return reinterpret_cast<Unk_8a6fd0_S0*>(reinterpret_cast<u64>(a0) +
                                            static_cast<u64>(static_cast<u32>(a1)))
               ->field_a0 != 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba560_Data_0 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
struct Unk_e3ac30_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e3ac30_Self, field_80, 0x80);
struct Unk_e3acb0_Self_60;
struct Unk_e3acb0_Return {
    Unk_e3acb0_Return() {}
    Unk_e3acb0_Return(const Unk_e3acb0_Return&);
    Unk_e3acb0_Self_60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3acb0_Return, field_0, 0x0);
struct Unk_e3acb0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e3acb0_Self {
    u64 _0[0xc];
    Unk_e3acb0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e3acb0_Self, field_60, 0x60);
struct Unk_e3acb0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3acb0_Self_60, field_48, 0x48);
struct Unk_e3acd0_Self_68;
struct Unk_e3acd0_Return {
    Unk_e3acd0_Return() {}
    Unk_e3acd0_Return(const Unk_e3acd0_Return&);
    Unk_e3acd0_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3acd0_Return, field_0, 0x0);
struct Unk_e3acd0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e3acd0_Self {
    u64 _0[0xd];
    Unk_e3acd0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e3acd0_Self, field_68, 0x68);
struct Unk_e3acd0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3acd0_Self_68, field_48, 0x48);
void Unk_101bbb0(void*, void*);
void Unk_e3a970(void*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100e3ac30
void Unk_e3ac30(void* a0) {
    Unk_e3ac30_Self* self = static_cast<Unk_e3ac30_Self*>(a0);
    Unk_101bbb0(self->field_80, Unk_24ba560->field_c8);
    Unk_e3a970(self, 0);
    Unk_e3a970(self, 1);
    Unk_e3a970(self, 2);
    Unk_e3a970(self, 3);
}

// 0x7100e3acb0
Unk_e3acb0_Return Unk_e3acb0(void* a0) {
    Unk_e3acb0_Self* self = static_cast<Unk_e3acb0_Self*>(a0);
    Unk_e3acb0_Return result;
    Unk_e3acb0_Self_60* p0 = self->field_60;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e3acb0_Self_60_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100e3acd0
Unk_e3acd0_Return Unk_e3acd0(void* a0) {
    Unk_e3acd0_Self* self = static_cast<Unk_e3acd0_Self*>(a0);
    Unk_e3acd0_Return result;
    Unk_e3acd0_Self_68* p0 = self->field_68;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e3acd0_Self_68_48*>(&p0->field_48)->vf2();
    return result;
}

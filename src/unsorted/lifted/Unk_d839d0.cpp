// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_23ede30;
struct Unk_d839d0_Local50_0_60 {
    virtual Unk_23ede30* vf0();
    u8 _8[0x58];
    u64 field_60;
    u64 field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50_0_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50_0_60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50_0_60, field_70, 0x70);
struct Unk_d839d0_Local50_0;
struct Unk_d839d0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d839d0_Local50_0* vf3();
};
struct Unk_d839d0_Local50 {
    Unk_d839d0_Local50() {}
    Unk_d839d0_Local50(const Unk_d839d0_Local50&);
    Unk_d839d0_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x68];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_d839d0_Local50_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_d839d0_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d839d0_Local50_0, field_60, 0x60);
struct Unk_23ede30 {
    Unk_23ede30* Unk_GetType();
    Unk_23ede30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_23ede30, field_0, 0x0);
struct Unk_24ba5a8_Data_0_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d841b0_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d841b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d841b0_Self, field_88, 0x88);
Unk_d839d0_Local50 Unk_d83ac0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_d7e1e0(void*, u64);

// 0x7100d839d0
Unk_d839d0_Local50_0* Unk_d839d0(u64 a0, u64 a1, u32 a2) {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_24ba5a8_Data_0_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
    }
    Unk_d839d0_Local50 l1 = Unk_d83ac0(p1, &l0);
    Unk_d839d0_Local50_0_60* p2 = l1.field_0->field_60;
    Unk_23ede30* r0 = p2->vf0();
    Unk_23ede30* r1 = r0->Unk_GetType();
    Unk_23ede30* p3 = r0;
    while (p3 != r1) {
        Unk_23ede30* p4 = p3->field_0;
        p3 = p4;
    }
    p2->field_60 = a0;
    p2->field_68 = a1;
    p2->field_70 = a2;
    Unk_d839d0_Local50_0* p5 = l1.field_0;
    Unk_d839d0_Local50_0* p6;
    if (p5 != nullptr) {
        Unk_d839d0_Local50_0* r2 = reinterpret_cast<Unk_d839d0_Local50_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    if (p1 == nullptr) {
        return p6;
    }
    u64 r3 = reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
    return reinterpret_cast<Unk_d839d0_Local50_0*>(r3);
}

// 0x7100d841b0
bool Unk_d841b0(void* a0, void* a1) {
    Unk_d841b0_Self* self = static_cast<Unk_d841b0_Self*>(a0);
    if (self->field_68 != 0) {
        return true;
    }
    Unk_d7e1e0(a1, reinterpret_cast<u64>(self->field_88));
    self->field_68 = 1;
    return false;
}

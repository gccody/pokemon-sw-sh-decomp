// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d8bc40_Self_68;
struct Unk_d8bc40_Self_130;
struct Unk_d8bc40_Self {
    u8 _0[0x60];
    u64 field_60;
    Unk_d8bc40_Self_68* field_68;
    u64 field_70;
    u8 _78[0xb8];
    Unk_d8bc40_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self, field_130, 0x130);
struct Unk_d8bc40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d8bc40_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d8bc40_Self_130* vf3();
};
struct Unk_d8bc40_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self_68, field_48, 0x48);
struct Unk_d8bc40_Self_130 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8bc40_Self_130, field_48, 0x48);
struct Unk_d92740_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92740_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d92740_Arg1_90;
struct Unk_d92740_Arg1 {
    u8 _0[0x90];
    Unk_d92740_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d92740_Arg1, field_90, 0x90);
struct Unk_d92740_Local28_0;
struct Unk_d92740_Arg1_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x3c0];
    Unk_d92740_Local28_0* field_410;
};
PKMN_OFFSET_ASSERT(Unk_d92740_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d92740_Arg1_90, field_410, 0x410);
struct Unk_d92740_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d92740_Local28_0, field_48, 0x48);
void Unk_d92870(void*, void*, u64);
void Unk_f1dd00(void*);

// 0x7100d8bc40
Unk_d8bc40_Self_130* Unk_d8bc40(void* a0) {
    Unk_d8bc40_Self* self = static_cast<Unk_d8bc40_Self*>(a0);
    self->field_60 = 0;
    Unk_d8bc40_Self_68* p0 = self->field_68;
    self->field_68 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d8bc40_Self_68_48*>(&p0->field_48)->vf3();
    }
    Unk_d8bc40_Self_130* p1 = self->field_130;
    self->field_70 = 0;
    self->field_130 = nullptr;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_d8bc40_Self_130_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x7100d92740
void Unk_d92740(u32 a0, void* a1, u64 a2) {
    Unk_d92740_Arg1* p1_ = static_cast<Unk_d92740_Arg1*>(a1);
    if (a0 != 1) {
        if (a0 != 0) {
            return;
        }
        Unk_d92740_Arg1_90* p0 = p1_->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_d92740_Arg1_90_48*>(&p0->field_48)->vf2();
        }
        Unk_d92740_Local28_0* p1 = p0->field_410;
        Unk_d92740_Local28_0* l0;
        l0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d92740_Local28_0_48*>(&p1->field_48)->vf2();
        }
        Unk_d92870(p1_, &l0, a2);
        Unk_d92740_Local28_0* p2 = l0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_d92740_Local28_0_48*>(&p2->field_48)->vf3();
            l0 = nullptr;
        }
        reinterpret_cast<Unk_d92740_Arg1_90_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_f1dd00(p1_);
}

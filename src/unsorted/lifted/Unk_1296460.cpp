// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1296460_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1296460_Local28_0;
struct Unk_1296460_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1296460_Local28_0* vf3();
};
struct Unk_1296460_Local28 {
    Unk_1296460_Local28() {}
    Unk_1296460_Local28(const Unk_1296460_Local28&);
    Unk_1296460_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1296460_Local28, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_1296460_Self_68;
struct Unk_1296460_Self {
    u8 _0[0x68];
    Unk_1296460_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1296460_Self, field_68, 0x68);
struct Unk_1296460_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296460_Self_68, field_48, 0x48);
struct Unk_1296460_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296460_Local28_0, field_48, 0x48);
struct Unk_1296c90_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296c90_Arg1_90;
struct Unk_1296c90_Arg1 {
    u8 _0[0x90];
    Unk_1296c90_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1296c90_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_1296c90_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1296c90_Self, field_8, 0x8);
struct Unk_1296c90_Arg1_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296c90_Arg1_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
Unk_1296460_Local28 Unk_12964f0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_13517a0(u64, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101296460
Unk_1296460_Local28_0* Unk_1296460(void* a0) {
    Unk_1296460_Self* self = static_cast<Unk_1296460_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_1296460_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1296460_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_1296460_Local28 l1 = Unk_12964f0(p0, &l0);
    Unk_1296460_Local28_0* p1 = l1.field_0;
    Unk_1296460_Local28_0* p2;
    if (p1 != nullptr) {
        Unk_1296460_Local28_0* r0 =
            reinterpret_cast<Unk_1296460_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_1296460_Local28_0*>(
        reinterpret_cast<Unk_1296460_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x7101296c90
void Unk_1296c90(void* a0, void* a1) {
    Unk_1296c90_Self* self = static_cast<Unk_1296c90_Self*>(a0);
    Unk_1296c90_Arg1* p1_ = static_cast<Unk_1296c90_Arg1*>(a1);
    Unk_1296c90_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1296c90_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
        Unk_13517a0(reinterpret_cast<u64>(p1), self->field_8);
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
    } else {
        Unk_13517a0(0, self->field_8);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1296c90_Arg1_90_48*>(&p0->field_48)->vf3();
}

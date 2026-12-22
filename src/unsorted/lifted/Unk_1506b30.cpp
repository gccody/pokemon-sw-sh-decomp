// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1506b30_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1506b30_Self {
    u64 _0[0x13];
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_1506b30_Self, field_98, 0x98);
struct Unk_1506b30_Arg1_90;
struct Unk_1506b30_Arg1 {
    u64 _0[0x12];
    Unk_1506b30_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1506b30_Arg1, field_90, 0x90);
struct Unk_1506b30_Arg1_90_60;
struct Unk_1506b30_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1506b30_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1506b30_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1506b30_Arg1_90, field_60, 0x60);
struct Unk_1506b30_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_1506b30_Arg1_90_60, field_630, 0x630);
struct Unk_1506f40_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1506f40_Arg1_90;
struct Unk_1506f40_Arg1 {
    u64 _0[0x12];
    Unk_1506f40_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1506f40_Arg1, field_90, 0x90);
struct Unk_1506f40_Arg1_90_60;
struct Unk_1506f40_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1506f40_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1506f40_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1506f40_Arg1_90, field_60, 0x60);
struct Unk_1506f40_Self {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1506f40_Self, field_98, 0x98);
struct Unk_1506f40_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_1506f40_Arg1_90_60, field_630, 0x630);
bool Unk_14e0550(u64, u32);
void Unk_14e0350(void*, u32, u32);
void Unk_14e0450(void*, u32, bool);

// 0x7101506b30
void Unk_1506b30(void* a0, void* a1) {
    Unk_1506b30_Self* self = static_cast<Unk_1506b30_Self*>(a0);
    Unk_1506b30_Arg1* p1_ = static_cast<Unk_1506b30_Arg1*>(a1);
    Unk_1506b30_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1506b30_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_1506b30_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1506b30_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    bool r0 = Unk_14e0550(reinterpret_cast<u64>(p1->field_630), 0);
    self->field_98 = r0;
    if (r0) {
        return;
    }
    Unk_14e0350(p1->field_630, 0, 0);
}

// 0x7101506f40
void Unk_1506f40(void* a0, void* a1) {
    Unk_1506f40_Self* self = static_cast<Unk_1506f40_Self*>(a0);
    Unk_1506f40_Arg1* p1_ = static_cast<Unk_1506f40_Arg1*>(a1);
    Unk_1506f40_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1506f40_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_1506f40_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1506f40_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (self->field_98 != 0) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}

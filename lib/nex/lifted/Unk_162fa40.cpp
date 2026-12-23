// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1637d40;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_162fa40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_162fa40();
    bool field_8;
};
PKMN_OFFSET_ASSERT(Unk_162fa40, field_8, 0x8);
struct Unk_27f9750_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, u64);
};
struct Unk_1637d40_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_1637d40_Self_10* field_10;
    u8 _18[0x51];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_69, 0x69);
struct Unk_1637d40_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u8 field_c[0x4];
    u8 field_10[0x30];
    u64 field_40;
    u8 field_48[0x4];
    u8 field_4c[0x4];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1637d40_Arg1, field_50, 0x50);
struct Unk_1637d40_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1637d40_Self_10, field_18, 0x18);
void Unk_15c8ad0(void*, u64, u64);
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);
void Unk_15c8ca0_write(nn::nex::ByteStream*, const bool&);
extern Unk_27f9750_Data_0* Unk_27f9750;

// 0x710162fa40
Unk_162fa40::Unk_162fa40() {
    field_8 = false;
}

// 0x7101637d40
void Unk_1637d40_write(nn::nex::ByteStream* a0, const Unk_1637d40& a1) {
    u8 v0 = a0->field_69;
    u64 v1;
    if (v0 != 0) {
        v1 = 0;
    } else {
        u8 v2 = reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_8;
        u8 l0;
        l0 = v2;
        u8 l1;
        l1 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(v2 == 0 ? &l0 : &l1), 1);
        u64 v3 = a0->field_10->field_18;
        u32 l2;
        l2 = 0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
        v1 = v3;
    }
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_c), 4);
    Unk_162cec0_write(a0, *reinterpret_cast<nn::nex::String*>(reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_10));
    Unk_27f9750->vf2(a0, reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_40);
    Unk_15c8ca0_write(a0, *reinterpret_cast<bool*>(reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_48));
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_4c), 4);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(reinterpret_cast<Unk_1637d40_Arg1*>(const_cast<Unk_1637d40*>(&a1))->field_50), 4);
    if (v0 != 0) {
        return;
    }
    u64 v4 = a0->field_10->field_18;
    a0->Unk_15c8aa0(v1);
    u32 l3;
    l3 = static_cast<u32>(v4 - v1) - 4;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    a0->Unk_15c8aa0(v4);
}

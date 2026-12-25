// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15d8df0;
namespace nn { namespace nex { struct String; } }
struct Unk_1633910_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1633910_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1633910_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1633910_Return, field_20, 0x20);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
struct Unk_1635e80_Arg2;
struct Unk_24549d0 : Unk_244dc08 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_24549d0(u32, u64);
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    bool field_38;
    u8 _39[0x7];
    Unk_1635e80_Arg2* field_40;
    u32 field_48;
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24549d0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24549d0, field_60, 0x60);
struct Unk_1635e80_Arg2_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(f32);
};
struct Unk_1635e80_Arg2 {
    u64 _0[0x19];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1635e80_Arg2, field_c8, 0xc8);
struct Unk_244f8e8 {
    Unk_244f8e8(void*);
};
struct Unk_244fb08 {
    Unk_244fb08(void*);
};
struct Unk_1636dd0_Arg0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1636dd0_Arg0, field_18, 0x18);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15d7c90();
void Unk_1635f40(void*);
void Unk_15d8df0_set(Unk_15d8df0*, f32);
extern f32 Unk_27f99fc;
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
}

// 0x7101633910
Unk_1633910_Return Unk_1633910() {
    Unk_1633910_Return result;
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), "NullData", static_cast<u64>(-1));
    return result;
}

// 0x7101635e80
Unk_24549d0::Unk_24549d0(u32 a0, u64 a1) : Unk_244dc08() {
    field_c = false;
    field_10 = 0;
    field_18 = 0;
    field_20 = 0;
    field_28 = 0;
    field_30 = 0;
    field_38 = false;
    field_48 = a0;
    field_4c = 0;
    field_58 = 0;
    field_60 = 0;
    field_50 = 0;
    field_40 = reinterpret_cast<Unk_1635e80_Arg2*>(a1);
    Unk_15d7c90();
    Unk_1635f40(this);
    f32 v0 = Unk_27f99fc;
    if (!(v0 > 0.0f)) {
        return;
    }
    reinterpret_cast<Unk_1635e80_Arg2_c8*>(&field_40->field_c8)->vf2(v0);
    Unk_15d8df0_set(reinterpret_cast<Unk_15d8df0*>(reinterpret_cast<Unk_1635e80_Arg2_c8*>(&field_40->field_c8)), Unk_27f99fc);
}

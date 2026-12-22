// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
struct Unk_15d8df0;
namespace nn { namespace nex { struct String; } }
struct Unk_1631ca0_Self {
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_30, 0x30);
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
struct Unk_2454a10 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454a10(void*, u64, u64, void*, void*, u32, u32, u64);
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x38];
    u64 field_48;
    u64 field_50;
    u8 field_58[0x28];
    u8 field_80[0x8];
    u32 field_88;
    u32 field_8c;
    u8 field_90[0x8];
    bool field_98;
    u8 _99[0xf];
    void* field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2454a10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_b0, 0xb0);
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
void Unk_1631cd0(void*, void*, u32);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15d7c90();
void Unk_1635f40(void*);
void Unk_15d8df0_set(Unk_15d8df0*, f32);
extern f32 Unk_27f99fc;
void Unk_15b7a80_set(Unk_15b7a80*, const Unk_15b7a80_arg1*);
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
}

// 0x7101631ca0
void Unk_1631ca0(void* a0, u64 a1, u32 a2) {
    Unk_1631ca0_Self* self = static_cast<Unk_1631ca0_Self*>(a0);
    self->field_18 = 0;
    self->field_20 = 0x100000001;
    self->field_28 = 0xffffffff00000000;
    self->field_0 = false;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_30 = 1;
    Unk_1631cd0(self, reinterpret_cast<void*>(a1), a2);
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

// 0x7101636dd0
Unk_2454a10::Unk_2454a10(void* a0, u64 a1, u64 a2, void* a3, void* a4, u32 a5, u32 a6, u64 a7) {
    new (reinterpret_cast<Unk_244f8e8*>(field_10)) Unk_244f8e8(a0);
    Unk_244fb08* p0 = reinterpret_cast<Unk_244fb08*>(field_58);
    field_48 = a1;
    field_50 = a2;
    new (p0) Unk_244fb08(a3);
    Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(field_80), static_cast<const Unk_15b7a80_arg1*>(a4));
    new (reinterpret_cast<u8*>(this) + 0x90) Unk_23a2630;
    void* p1 = field_90;
    field_88 = a5;
    field_8c = a6;
    field_98 = false;
    field_a8 = &field_98;
    field_b0 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p1), static_cast<const char*>(reinterpret_cast<Unk_1636dd0_Arg0*>(a7)->field_18), static_cast<u64>(-1));
    field_8 = 1;
}

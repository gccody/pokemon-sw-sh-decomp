// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

struct Unk_237e7d0;
struct Unk_237e7f8 {
    virtual ~Unk_237e7f8();
    virtual void vf2();
    Unk_237e7f8();
    u64 field_8;
    Unk_237e7d0* field_10;
    Unk_237e7d0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_18, 0x18);
struct Unk_237e7d0 : Unk_237e7f8 {
    ~Unk_237e7d0();
    Unk_237e7d0();
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x20];
    u32 field_5c;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 field_74[0x10];
    u32 field_84;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_88, 0x88);
struct Unk_24bbb98_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_237e7d0* field_8;
    Unk_237e7d0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_10, 0x10);
struct Unk_32bcf0_Self_8;
struct Unk_32bcf0_Self_8_38_0;
struct Unk_32bcf0_Self_8 {
    u64 _0[0x7];
    Unk_32bcf0_Self_8_38_0** field_38;
    u32 field_40;
    u8 _44[0x4];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_48, 0x48);
struct Unk_32bcf0_Self_8_38_0_20;
struct Unk_32bcf0_Self_8_38_0 {
    u64 _0[0x4];
    Unk_32bcf0_Self_8_38_0_20* field_20;
    u8 _28[0x10];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0, field_38, 0x38);
struct Unk_32bcf0_Self_8_38_0_20 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_14, 0x14);
struct Unk_32bda0_Self_8;
struct Unk_32bda0_Self_8 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_32bda0_Self_8, field_48, 0x48);
template <class T0> struct Unk_Registered { static Unk_24bbb98_Data s_list; };
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_237e7f8::Unk_237e7f8() {
    field_8 = 0;
    Unk_24bbb98_Data* p0 = const_cast<Unk_24bbb98_Data*>(&Unk_Registered<Unk_237e7f8>::s_list);
    Unk_237e7d0* p1 = Unk_Registered<Unk_237e7f8>::s_list.field_8;
    field_10 = nullptr;
    field_18 = p1;
    *(Unk_Registered<Unk_237e7f8>::s_list.field_10 != nullptr ? &p1->field_10 : &Unk_Registered<Unk_237e7f8>::s_list.field_10) = static_cast<Unk_237e7d0*>(this);
    Unk_Registered<Unk_237e7f8>::s_list.field_8 = static_cast<Unk_237e7d0*>(this);
    ++Unk_Registered<Unk_237e7f8>::s_list.field_0;
}

// 0x710032bc50
Unk_237e7d0::Unk_237e7d0() : Unk_237e7f8() {
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_84 = 0x3f800000;
    field_88 = 1;
    field_60 = 0;
    field_68 = 0x3f800000;
    field_70 = 0x3f800000;
    memset(field_74, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3c) = 0x3f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0x3f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0;
    field_5c = 0x3f800000;
}

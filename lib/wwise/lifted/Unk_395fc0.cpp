// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382b80;
struct Unk_2382bd0 {
    virtual ~Unk_2382bd0();
    virtual void vf2();
    Unk_2382bd0();
    u64 field_8;
    Unk_2382b80* field_10;
    Unk_2382b80* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2382bd0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2382bd0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382bd0, field_18, 0x18);
struct Unk_2382b80 : Unk_2382bd0 {
    ~Unk_2382b80();
    Unk_2382b80();
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u16 field_38;
    union { u8 field_3a; struct { u8 field_3a_0 : 3, : 5; }; };
    u8 _3b[0x5];
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u64 field_50;
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_2382b80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2382b80, field_58, 0x58);
struct Unk_24bcfe0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2382b80* field_8;
    Unk_2382b80* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_10, 0x10);
template <class T0> struct Unk_Registered { static Unk_24bcfe0_Data s_list; };
inline Unk_2382bd0::Unk_2382bd0() {
    field_8 = 0;
    Unk_2382b80* p0 = Unk_Registered<Unk_2382bd0>::s_list.field_8;
    field_10 = nullptr;
    field_18 = p0;
    *(Unk_Registered<Unk_2382bd0>::s_list.field_10 != nullptr ? &p0->field_10 : &Unk_Registered<Unk_2382bd0>::s_list.field_10) = static_cast<Unk_2382b80*>(this);
    Unk_Registered<Unk_2382bd0>::s_list.field_8 = static_cast<Unk_2382b80*>(this);
    ++Unk_Registered<Unk_2382bd0>::s_list.field_0;
}

// 0x7100395fc0
Unk_2382b80::Unk_2382b80() : Unk_2382bd0() {
    field_38 = 0;
    field_28 = 0;
    field_30 = 0;
    field_20 = 0;
    field_48 = 0;
    field_50 = 0;
    field_40 = 0x3f800000;
    field_3a_0 = 0;
    field_58 |= 1;
}

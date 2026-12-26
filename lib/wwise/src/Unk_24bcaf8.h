#pragma once
// The default of the game objects' data (the object 0x71024bcaf8 points to),
// made at its first use. Written from the executable. Placeholder names.
#include "Unk_PlacementNew.h"
#include "containers.h"


struct Unk_24bcaf8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    Unk_24bcaf8_Data_0* field_10;
    Unk_24bcaf8_Data_0* field_18;
    u8 field_20[0x18];
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
    u64* field_a8;
    u32 field_b0;
    u32 field_b4;
    bool field_b8;  // its levels are its own
    bool field_b9;
};
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b8, 0xb8);
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24bcaf8_Data_0* field_8;
    Unk_24bcaf8_Data_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_2385850 {
    virtual ~Unk_2385850();
    virtual void vf2();
    Unk_2385850() {}
};
struct Unk_2385828 {
    virtual ~Unk_2385828();
    virtual void vf2();
    Unk_2385828() {}
};
extern Unk_24bcaf8_Data_0* Unk_24bcaf8;
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };

// The object that 0x71024bcaf8 points to, made at its first use.
inline Unk_24bcaf8_Data_0* Unk_3e5160_Make() {
    Unk_24bcaf8_Data_0* p = static_cast<Unk_24bcaf8_Data_0*>(Unk_3045e0(Unk_237e820, 0xc0));
    if (p != nullptr) {
        new (p) Unk_2385850;
        p->field_8 = 0;
        Unk_24bcaf8_Data_0* last = Unk_Registered<Unk_2385850>::s_list.field_8;
        p->field_10 = nullptr;
        p->field_18 = last;
        *(Unk_Registered<Unk_2385850>::s_list.field_10 == nullptr
              ? &Unk_Registered<Unk_2385850>::s_list.field_10
              : &last->field_10) = p;
        Unk_Registered<Unk_2385850>::s_list.field_8 = p;
        ++Unk_Registered<Unk_2385850>::s_list.field_0;
        new (p) Unk_2385828;
        p->field_38 = 0;
        p->field_40 = 0;
        p->field_50 = 0;
        p->field_58 = 0;
        p->field_78 = 0;
        p->field_80 = 0;
        p->field_90 = 0;
        p->field_98 = 0;
        p->field_a8 = nullptr;
        p->field_b0 = 0;
        p->field_b4 = 0;
    }
    return p;
}
inline Unk_24bcaf8_Data_0* Unk_3e5160_Get() {
    if (Unk_24bcaf8 != nullptr)
        return Unk_24bcaf8;
    Unk_24bcaf8 = Unk_3e5160_Make();
    if (Unk_24bcaf8 != nullptr) {
        Unk_24bcaf8->field_b8 = true;
        Unk_24bcaf8->field_b9 = true;
    }
    return Unk_24bcaf8;
}

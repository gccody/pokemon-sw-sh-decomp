// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_11069b0_String;
struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_2435f38;
struct Unk_2436008;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_13e5d60_Self_68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_13e5d60_Self_68* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13e5d60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e5d60_Self_88;
struct Unk_13e5d60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_13e5d60_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_13e5d60_Self_88* field_88;
    u64 field_90;
    u8 _98[0x78];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self, field_110, 0x110);
struct Unk_13e5d60_Local60__20;
struct Unk_13e5d60_Local60_ {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_13e5d60_Local60__20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60_, field_20, 0x20);
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_13e5d60_Self_88* field_0;
};
using Unk_13e5d60_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local28, field_0, 0x0);
struct Unk_13e5d60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e5d60_Local60__20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e5d60_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Arg1, field_8, 0x8);
struct Unk_13e5d60_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self_68, field_58, 0x58);
struct Unk_13e5d60_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Self_88, field_48, 0x48);
struct Unk_13e5d60_Local60__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e5d60_Local60__20, field_48, 0x48);
Unk_13e5d60_Local60_ Unk_8c2c10(const Unk_11069b0_String&);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_13e4800(Unk_2435f38*);
extern void* Unk_24ba738;
extern u8 Unk_1b14200;

// 0x71013e5d60
void* Unk_13e5d60(Unk_2436008* a0, const Unk_5cfaf0_Name& a1) {
    Unk_13e5d60_Self* self = reinterpret_cast<Unk_13e5d60_Self*>(a0);
    {
        Unk_d0c0_String l0(static_cast<const char*>(
            reinterpret_cast<Unk_13e5d60_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_8));
        Unk_13e5d60_Self_68* p0 = self->field_68;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_13e5d60_Self_68_48*>(&p0->field_48)->vf3();
            self->field_68 = nullptr;
        }
        self->field_68 = l0.field_0;
    }
    Unk_13e5d60_Local60_ l1 =
        Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(const_cast<Unk_5cfaf0_Name*>(&a1)));
    void* p1 = self->field_8;
    Unk_13e5d60_Local28 l2 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        Unk_24ba738, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l1), 0, p1, nullptr);
    Unk_13e5d60_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13e5d60_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_13e5d60_Self_88* p3 = l2.field_0;
    self->field_88 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13e5d60_Self_88_48*>(&p3->field_48)->vf2();
        if (self->field_90 != 0 || self->field_110 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_80, true);
        }
        reinterpret_cast<Unk_13e5d60_Self_88_48*>(&p3->field_48)->vf3();
    }
    Unk_13e4800(reinterpret_cast<Unk_2435f38*>(self));
    Unk_13e5d60_Self_68* p4 = self->field_68;
    void* p5 = p4 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p4->field_58);
    if (l1.field_18 != 0) {
        Unk_Release(l1.field_0);
    }
    Unk_13e5d60_Local60__20* p6 = l1.field_20;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    l1.field_0 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13e5d60_Local60__20_48*>(&p6->field_48)->vf3();
        l1.field_20 = nullptr;
        return p5;
    }
    return p5;
}

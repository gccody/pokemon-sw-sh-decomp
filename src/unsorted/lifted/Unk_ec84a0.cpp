// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_ec84a0_Local60_0;
struct Unk_ec84a0_Local60_20;
struct Unk_ec84a0_Local60 {
    Unk_ec84a0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_ec84a0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60, field_20, 0x20);
struct Unk_ec84a0_Self_b8;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_ec84a0_Self_b8* field_0;
};
using Unk_ec84a0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local28, field_0, 0x0);
struct Unk_ec84a0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec84a0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x90];
    u32 field_a0;
    u8 _a4[0xc];
    u8 field_b0[0x8];
    Unk_ec84a0_Self_b8* field_b8;
    u64 field_c0;
    u8 _c8[0x78];
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self, field_140, 0x140);
struct Unk_ec84a0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec84a0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ec84a0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec84a0_Self_b8, field_48, 0x48);
struct Unk_ec84a0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60_0, field_48, 0x48);
struct Unk_ec84a0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec84a0_Local60_20, field_48, 0x48);
Unk_ec84a0_Local60 Unk_9b4980(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7100ec84a0
u64 Unk_ec84a0(void* a0) {
    Unk_ec84a0_Self* self = static_cast<Unk_ec84a0_Self*>(a0);
    Unk_ec84a0_Local60 l0 = Unk_9b4980("bin/appli/eraberu_bgm/bin/eraberu_bgm.prmb");
    void* p0 = self->field_8;
    void* p1 = Unk_24ba738;
    Unk_ec84a0_Local28 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        p1, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, p0, nullptr);
    Unk_ec84a0_Self_b8* p2 = self->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ec84a0_Self_b8_48*>(&p2->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_ec84a0_Self_b8* p3 = l1.field_0;
    self->field_b8 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ec84a0_Self_b8_48*>(&p3->field_48)->vf2();
        u64 v0 = self->field_c0;
        if (v0 != 0 || self->field_140 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_b0, true);
        }
        reinterpret_cast<Unk_ec84a0_Self_b8_48*>(&p3->field_48)->vf3();
    }
    self->field_a0 = 0;
    u64 v1 = l0.field_18;
    if (v1 != 0) {
        Unk_ec84a0_Local60_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_ec84a0_Local60_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_ec84a0_Local60_20* p5 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_ec84a0_Local60_20_48*>(&p5->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

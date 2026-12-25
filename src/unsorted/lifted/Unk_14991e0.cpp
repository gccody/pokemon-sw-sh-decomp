// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1510;

struct Unk_239a418;
struct Unk_5cfad0_Literal;
struct Unk_14991e0_Local60_0;
struct Unk_14991e0_Local60_20;
struct Unk_14991e0_Local60 {
    Unk_14991e0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14991e0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60, field_20, 0x20);
struct Unk_14991e0_Self_18;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_14991e0_Self_18* field_0;
};
using Unk_14991e0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_14991e0_Local28, field_0, 0x0);
struct Unk_14991e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14991e0_Self {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_14991e0_Self_18* field_18;
    u64 field_20;
    u8 _28[0x78];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14991e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14991e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14991e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14991e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14991e0_Self, field_a0, 0xa0);
struct Unk_14991e0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14991e0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14991e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14991e0_Self_18, field_48, 0x48);
struct Unk_14991e0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60_0, field_48, 0x48);
struct Unk_14991e0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14991e0_Local60_20, field_48, 0x48);
Unk_14991e0_Local60 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern u8 Unk_2441528 __attribute__((visibility("hidden")));
extern void* Unk_24ba738;

// 0x71014991e0
u64 Unk_14991e0(void* a0) {
    Unk_14991e0_Self* self = static_cast<Unk_14991e0_Self*>(a0);
    Unk_14991e0_Local60 l0 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_2441528));
    u64 v0 = self->field_0;
    void* p0 = Unk_24ba738;
    Unk_14991e0_Local28 l1 = Unk_239a528_Load<Unk_23a1510>(p0, 1, &l0, 0, v0, 0);
    Unk_14991e0_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14991e0_Self_18_48*>(&p1->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_14991e0_Self_18* p2 = l1.field_0;
    self->field_18 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14991e0_Self_18_48*>(&p2->field_48)->vf2();
        u64 v1 = self->field_20;
        if (v1 != 0 || self->field_a0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), self->field_10, true);
        }
        reinterpret_cast<Unk_14991e0_Self_18_48*>(&p2->field_48)->vf3();
    }
    u64 v2 = l0.field_18;
    if (v2 != 0) {
        Unk_14991e0_Local60_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14991e0_Local60_0_48*>(&p3->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_14991e0_Local60_20* p4 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_14991e0_Local60_20_48*>(&p4->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_112dd40;
struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_eb9000_Local60_0;
struct Unk_eb9000_Local60_20;
struct Unk_eb9000_Local60 {
    Unk_eb9000_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_eb9000_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60, field_20, 0x20);
struct Unk_eb9000_Self_68;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_eb9000_Self_68* field_0;
};
using Unk_eb9000_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_eb9000_Local28, field_0, 0x0);
struct Unk_eb9000_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb9000_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_eb9000_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_eb9000_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9000_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb9000_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb9000_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb9000_Self, field_f0, 0xf0);
struct Unk_eb9000_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb9000_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eb9000_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb9000_Self_68, field_48, 0x48);
struct Unk_eb9000_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60_0, field_48, 0x48);
struct Unk_eb9000_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb9000_Local60_20, field_48, 0x48);
struct Unk_eb9130_Local40;
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_eb9130_Local40 Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};
struct Unk_eb9130_Local58 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb9130_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9130_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9130_Local58, field_10, 0x10);
struct Unk_eb9130_Local40 {
    Unk_eb9130_Local40() {}
    Unk_eb9130_Local40(const Unk_eb9130_Local40&);
    u64 _0[0x2];
};
struct Unk_eb9130_Self_68;
struct Unk_eb9130_Self {
    u64 _0[0xd];
    Unk_eb9130_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9130_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb9130_Self, field_170, 0x170);
struct Unk_eb9130_Self_68 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_eb9130_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_eb9130_Self_68, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_eb9130_Self_68, field_190, 0x190);
struct Unk_eb9200_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9200_Self, field_170, 0x170);
Unk_eb9000_Local60 Unk_c46830(const char* const&);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern u8 Unk_23f6440 __attribute__((visibility("hidden")));
extern void* Unk_24ba738;
bool Unk_1106220(void*);
Unk_1106320_Node Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
u64 Unk_1106280(const Unk_1106320_Node&);

// 0x7100eb9000
u64 Unk_eb9000(void* a0) {
    Unk_eb9000_Self* self = static_cast<Unk_eb9000_Self*>(a0);
    Unk_eb9000_Local60 l0 =
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_23f6440)));
    void* p0 = self->field_8;
    void* p1 = Unk_24ba738;
    Unk_eb9000_Local28 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        p1, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, p0, nullptr);
    Unk_eb9000_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eb9000_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_eb9000_Self_68* p3 = l1.field_0;
    self->field_68 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eb9000_Self_68_48*>(&p3->field_48)->vf2();
        u64 v0 = self->field_70;
        if (v0 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_60, true);
        }
        reinterpret_cast<Unk_eb9000_Self_68_48*>(&p3->field_48)->vf3();
    }
    u64 v1 = l0.field_18;
    if (v1 != 0) {
        Unk_eb9000_Local60_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_eb9000_Local60_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_eb9000_Local60_20* p5 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_eb9000_Local60_20_48*>(&p5->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x7100eb9130
bool Unk_eb9130(void* a0) {
    Unk_eb9130_Self* self = static_cast<Unk_eb9130_Self*>(a0);
    if (Unk_1106220(self->field_170)) {
        return true;
    }
    Unk_eb9130_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    Unk_1106320_Node l0 = Unk_1106f30(static_cast<const void*>(p0->field_190), p0->field_180);
    Unk_eb9130_Local40 l2;
    Unk_eb9130_Local58 l1;
    l1.field_0 = 0xf5a481a8227490a3;
    l1.field_8 = "tipsdata";
    l1.field_10 = 8;
    new (&l2) Unk_eb9130_Local40((&l0)->Unk_11063e0(*reinterpret_cast<Unk_112dd40*>(&l1)));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_170),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l2));
    return true;
}

// 0x7100eb9200
u32 Unk_eb9200(void* a0) {
    Unk_eb9200_Self* self = static_cast<Unk_eb9200_Self*>(a0);
    if (Unk_1106220(self->field_170)) {
        return Unk_1106280(*reinterpret_cast<Unk_1106320_Node*>(self->field_170));
    }
    return 0;
}

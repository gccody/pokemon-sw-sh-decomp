// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_11061d0;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_117a4b0_Self_68;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_117a4b0_Self_68* field_0;
    u8 _8[0x8];
};
using Unk_117a4b0_Local40 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_117a4b0_Local40, field_0, 0x0);
struct Unk_117a4b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_117a4b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_117a4b0_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u8 _f8[0x78];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self, field_170, 0x170);
struct Unk_117a4b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117a4b0_Self_68, field_48, 0x48);
struct Unk_117a4b0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_117a4b0_Arg1, field_8, 0x8);
struct Unk_117a4b0_S0 {
    u64 _0[0x2];
};
void Unk_11061d0_set(Unk_11061d0*);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_5e26a0(Unk_239a418*);
extern void* Unk_24ba738;

// 0x710117a4b0
void Unk_117a4b0(void* a0, void* a1, bool a2) {
    Unk_117a4b0_Self* self = static_cast<Unk_117a4b0_Self*>(a0);
    Unk_117a4b0_Arg1* p1_ = static_cast<Unk_117a4b0_Arg1*>(a1);
    void* p0 = self->field_8;
    void* p1 = self->field_60;
    void* p2 = p1_->field_8;
    Unk_117a4b0_S0 l1;
    Unk_117a4b0_Self_68_48* p5;
    if (a2 & 1) {
        Unk_117a4b0_Self_68* p4;
        {
            Unk_117a4b0_Local40 l0 = Unk_239a528_LoadNamed<Unk_2399fa8>(
                Unk_24ba738, 1, *static_cast<Unk_23f4660_Name*>(p2), 0, p0, nullptr);
            Unk_117a4b0_Self_68* p3 = self->field_68;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p3->field_48)->vf3();
                self->field_68 = nullptr;
            }
            p4 = l0.field_0;
        }
        self->field_68 = p4;
        if (p4 == nullptr) {
            Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l1));
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_170),
                            reinterpret_cast<const Unk_1106200_arg1*>(&l1));
            return;
        }
        reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p4->field_48)->vf2();
        if (self->field_70 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p4), p1, true);
            p5 = reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p4->field_48);
        } else {
            p5 = reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p4->field_48);
        }
    } else {
        Unk_117a4b0_Self_68* p7;
        {
            Unk_117a4b0_Local40 l2 = Unk_239a528_LoadNamed<Unk_2399fa8>(
                Unk_24ba738, 0, *static_cast<Unk_23f4660_Name*>(p2), 0, p0, nullptr);
            Unk_117a4b0_Self_68* p6 = self->field_68;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p6->field_48)->vf3();
                self->field_68 = nullptr;
            }
            p7 = l2.field_0;
        }
        self->field_68 = p7;
        if (p7 == nullptr) {
            Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l1));
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_170),
                            reinterpret_cast<const Unk_1106200_arg1*>(&l1));
            return;
        }
        reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p7->field_48)->vf2();
        if (self->field_70 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p7), p1, true);
        }
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p7));
        p5 = reinterpret_cast<Unk_117a4b0_Self_68_48*>(&p7->field_48);
    }
    p5->vf3();
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l1));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_170),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l1));
}

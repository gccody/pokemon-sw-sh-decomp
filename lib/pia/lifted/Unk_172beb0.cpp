// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_172beb0_Self_1a0_Links {
    Unk_172beb0_Self_1a0_Links* field_0;
    Unk_172beb0_Self_1a0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_172beb0_Self_1a0_Links, 0x10);
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64);
};
struct Unk_172beb0_Local50 {
    Unk_172beb0_Local50() {}
    Unk_172beb0_Local50(const Unk_172beb0_Local50&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_172beb0_Local50, field_0, 0x0);
struct Unk_172beb0_Self {
    u64 _0[0x7];
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x94];
    u32 field_d4;
    u32 field_d8;
    u8 _dc[0x86];
    u8 field_162;
    u8 _163[0x35];
    Unk_172beb0_Self_1a0_Links field_198;
    u8 _1a8[0x5e];
    u16 field_206;
    u16 field_208;
};
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_206, 0x206);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self, field_208, 0x208);
struct Unk_172beb0_Local50_ {
    Unk_172beb0_Local50_() {}
    Unk_172beb0_Local50_(const Unk_172beb0_Local50_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_172beb0_Local50_, field_0, 0x0);
struct Unk_172beb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
};
struct Unk_172beb0_Self_1a0 {
    Unk_172beb0_Self_1a0_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_172beb0_Self_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_172beb0_Self_1a0, field_10, 0x10);
struct Unk_172beb0_S0 {
    u64 _0[0x2d];
    Unk_172beb0_S1* field_168;
};
PKMN_OFFSET_ASSERT(Unk_172beb0_S0, field_168, 0x168);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_172beb0_Local50 Unk_16b0240(u64, void*);
Unk_172beb0_Local50_ Unk_16b02f0(u64, void*);
extern void* Unk_27fc2d8;

// 0x710172beb0
void Unk_172beb0(void* a0) {
    Unk_172beb0_Self* self = static_cast<Unk_172beb0_Self*>(a0);
    if (self->field_d8 - 2 < 6) {
        return;
    }
    u32 v0 = self->field_d4;
    if (v0 != 4 && v0 != 2) {
        return;
    }
    if (self->field_38->Unk_16559c0()) {
        return;
    }
    Unk_172beb0_Self_1a0* p0 = reinterpret_cast<Unk_172beb0_Self_1a0*>(self->field_198.field_8);
    u8 l1;
    u32 v3;
    if (&p0->field_0 != &self->field_198) {
        Unk_172beb0_Self_1a0* p1 = p0;
        u32 v1 = 0;
        do {
            Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            u64 r1 = r0->vf7(p1->field_10);
            u32 v2;
            if (r1 != 0) {
                Unk_172beb0_Local50 l0 = Unk_16b0240(r1, &l1);
                v2 = (l0.field_0 == 0 ? l1 : 0) + v1;
            } else {
                v2 = v1;
            }
            Unk_172beb0_Self_1a0* p2 = reinterpret_cast<Unk_172beb0_Self_1a0*>(p1->field_0.field_8);
            p1 = p2;
            v1 = v2;
        } while (&p1->field_0 != &self->field_198);
        v3 = v1;
    } else {
        v3 = 0;
    }
    Unk_172beb0_Self_1a0* p3 = reinterpret_cast<Unk_172beb0_Self_1a0*>(self->field_198.field_8);
    self->field_206 = v3;
    u32 v4;
    if (&p3->field_0 == &self->field_198) {
        v4 = 0;
    } else {
        Unk_172beb0_Self_1a0* p4 = p3;
        u32 v5 = 0;
        do {
            Unk_174de50_Result* r2 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            u64 r3 = r2->vf7(p4->field_10);
            u32 v6;
            if (r3 != 0) {
                Unk_172beb0_Local50_ l2 = Unk_16b02f0(r3, &l1);
                v6 = (l2.field_0 == 0 ? l1 : 0) + v5;
            } else {
                v6 = v5;
            }
            Unk_172beb0_Self_1a0* p5 = reinterpret_cast<Unk_172beb0_Self_1a0*>(p4->field_0.field_8);
            p4 = p5;
            v5 = v6;
        } while (&p4->field_0 != &self->field_198);
        v4 = v5;
    }
    self->field_208 = v4;
    if (self->field_d8 - 2 < 6) {
        return;
    }
    u32 v7 = self->field_d4;
    Unk_172beb0_S0* p6;
    if (v7 == 4) {
        p6 = reinterpret_cast<Unk_172beb0_S0*>(reinterpret_cast<Unk_Stride<0x8>*>(self) + (self->field_162 == 0));
    } else {
        if (v7 != 2) {
            return;
        }
        p6 = reinterpret_cast<Unk_172beb0_S0*>(reinterpret_cast<Unk_Stride<0x8>*>(self) + self->field_162);
    }
    p6->field_168->vf34();
}

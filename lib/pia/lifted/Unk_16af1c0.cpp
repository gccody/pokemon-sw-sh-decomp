// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9b0;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16a7ea0;
struct Unk_16a8370;
struct Unk_16a8390;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16af1c0_Self_90 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self_90, field_c, 0xc);
struct Unk_16af1c0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    u64 _0[0x13];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_16af1c0_Self {
    u8 _0[0x7a];
    u16 field_7a;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x4];
    u32 field_8c;
    Unk_16af1c0_Self_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16af1c0_Self, field_98, 0x98);
struct Unk_16a8370_Result {
    u32 _0[0xd];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_38, 0x38);
struct nn::pia::transport::ReliableSlidingWindow {
    nn::pia::Unk_165e060 Unk_1746570(const void*, u32, u16*);
};
struct Unk_16af1c0_S1 {
    u8 _0[0x2a];
    u16 field_2a;
    u8 _2c[0x4ac];
};
PKMN_OFFSET_ASSERT(Unk_16af1c0_S1, field_2a, 0x2a);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_16a8370_Result* Unk_16a8370_get(const Unk_16a8370*);
u32 Unk_16bfb50(void*);
u8 Unk_16a65e0(Unk_16a8390*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
struct Unk_16bd550 {
    nn::pia::Unk_165e060 Unk_16bf6f0(u8*, u32, u32*) const;
};
void Unk_165da20(Unk_165d9b0_arg0*, s64);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern void* Unk_27fb008;

// 0x71016af1c0
bool Unk_16af1c0(void* a0) {
    Unk_16af1c0_Self* self = static_cast<Unk_16af1c0_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u32 v0 = r0;
        if (v0 <= 0x1f && v0 == p0->field_38) {
            Unk_16a8370_Result* r1 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
            if (r1 == nullptr) {
                return false;
            }
            if (self->field_98 == 0) {
                u32 r2 = Unk_16bfb50(r1);
                Unk_16af1c0_Self_90* p1 = self->field_90;
                p1->field_0 = -127;
                p1->field_1 = r0;
                p1->field_2 = Unk_16a65e0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
                p1->field_3 = false;
                Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1->field_4), r1->field_38);
                Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1->field_8), r1->field_34);
                u32 l0;
                l0 = 0;
                nn::pia::Unk_165e060 l1 = reinterpret_cast<Unk_16bd550*>(r1)->Unk_16bf6f0(reinterpret_cast<u8*>(p1->field_c), self->field_8c - 0xc, reinterpret_cast<u32*>(&l0));
                if (l1.m_Value != 0) {
                    return false;
                }
                if (self->field_7a != 0) {
                    u64 v1 = 0;
                    do {
                        Unk_16af1c0_S0* p2 = reinterpret_cast<Unk_16af1c0_S0*>(static_cast<Unk_Stride<0x4d8>*>(self->field_80) + v1);
                        if (p2->vf4()) {
                            *(&l1) = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(self->field_80) + v1)->Unk_1746570(reinterpret_cast<const void*>(self->field_90), r2 + 0xc, nullptr);
                            if (l1.m_Value == 0) {
                                void* p3 = Unk_27fb008;
                                if (p3 != nullptr) {
                                    Unk_165da20(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p3), 9)), static_cast<u64>(static_cast<Unk_16af1c0_S1*>(self->field_80)[v1].field_2a));
                                }
                            }
                        }
                        v1 = v1 + 1;
                    } while (v1 < static_cast<u64>(self->field_7a));
                }
                return true;
            }
        }
    }
    return false;
}

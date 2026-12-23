// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16a7ea0;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9(u8);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::transport::ReliableSlidingWindow {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    nn::pia::Unk_165e060 Unk_1746570(const void*, u32, u16*);
};
struct Unk_16ae4b0_Local34 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_16ae4b0_Local34, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ae4b0_Local34, field_1, 0x1);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_16ae4b0_Self {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_16ae4b0_Self, field_80, 0x80);
struct Unk_16ae4b0_S0 {
    u8 _0[0x2a];
    u16 field_2a;
    u8 _2c[0x4ac];
};
PKMN_OFFSET_ASSERT(Unk_16ae4b0_S0, field_2a, 0x2a);
struct Unk_16ae9f0_Local34 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_16ae9f0_Local34, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ae9f0_Local34, field_1, 0x1);
struct Unk_16ae9f0_Self {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_16ae9f0_Self, field_80, 0x80);
struct Unk_16ae9f0_S0 {
    u8 _0[0x2a];
    u16 field_2a;
    u8 _2c[0x4ac];
};
PKMN_OFFSET_ASSERT(Unk_16ae9f0_S0, field_2a, 0x2a);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern void* Unk_27fb008;

// 0x71016ae4b0
bool Unk_16ae4b0(void* a0, u8 a1) {
    Unk_16ae4b0_Self* self = static_cast<Unk_16ae4b0_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u32 v0 = r0;
        if (v0 <= 0x1f && v0 == p0->field_38) {
            Unk_174de50_Result* r1 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            if (r1->vf9(a1) == 0) {
                return false;
            }
            void* p1 = self->field_80;
            u64 v1 = static_cast<u8>(static_cast<u64>(a1)) - static_cast<u64>(r0 <= a1);
            nn::pia::transport::ReliableSlidingWindow* p2 = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(p1) + v1);
            if (p2->vf4()) {
                u8 l0[0x4];
                l0[0] = 0x10;
                l0[1] = r0;
                nn::pia::Unk_165e060 l1 = p2->Unk_1746570(reinterpret_cast<const void*>(l0), 2, nullptr);
                u32 v2 = l1.m_Value;
                u32 v4;
                if (v2 == 0) {
                    void* p3 = Unk_27fb008;
                    if (p3 != nullptr) {
                        Unk_165da20(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p3), 9)), static_cast<u64>(static_cast<Unk_16ae4b0_S0*>(p1)[v1].field_2a));
                        u32 v3 = l1.m_Value;
                        v4 = v3;
                    } else {
                        v4 = 0;
                    }
                } else {
                    v4 = v2;
                }
                u32 v5 = v4 == 0;
                return v5 != 0;
            }
        }
    }
    return false;
}

// 0x71016ae9f0
bool Unk_16ae9f0(void* a0, u8 a1) {
    Unk_16ae9f0_Self* self = static_cast<Unk_16ae9f0_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u32 v0 = r0;
        if (v0 <= 0x1f && v0 == p0->field_38) {
            Unk_174de50_Result* r1 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            if (r1->vf9(a1) == 0) {
                return false;
            }
            void* p1 = self->field_80;
            u64 v1 = static_cast<u8>(static_cast<u64>(a1)) - static_cast<u64>(r0 <= a1);
            nn::pia::transport::ReliableSlidingWindow* p2 = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(p1) + v1);
            if (p2->vf4()) {
                u8 l0[0x4];
                l0[0] = 0x42;
                l0[1] = r0;
                nn::pia::Unk_165e060 l1 = p2->Unk_1746570(reinterpret_cast<const void*>(l0), 2, nullptr);
                u32 v2 = l1.m_Value;
                u32 v4;
                if (v2 == 0) {
                    void* p3 = Unk_27fb008;
                    if (p3 != nullptr) {
                        Unk_165da20(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p3), 9)), static_cast<u64>(static_cast<Unk_16ae9f0_S0*>(p1)[v1].field_2a));
                        u32 v3 = l1.m_Value;
                        v4 = v3;
                    } else {
                        v4 = 0;
                    }
                } else {
                    v4 = v2;
                }
                u32 v5 = v4 == 0;
                return v5 != 0;
            }
        }
    }
    return false;
}

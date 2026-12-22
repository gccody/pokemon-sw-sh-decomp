// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_172c930_Local48 {
    Unk_172c930_Local48() {}
    Unk_172c930_Local48(const Unk_172c930_Local48&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_172c930_Local48, field_0, 0x0);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x4];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x60];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x28];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_d8, 0xd8);
struct Unk_2460358 {
    virtual ~Unk_2460358();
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
    Unk_2460358();
    u8 _8[0x40];
};
struct Unk_2460988 : Unk_2460358 {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    ~Unk_2460988();
    Unk_2460988();
    u64 field_48;
    u16 field_50;
    u8 _52[0x12];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2460988, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2460988, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460988, field_64, 0x64);
struct Unk_1742e40_Self {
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
    virtual u64 vf12();
};
struct Unk_1742e40_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1742e40_Local48, field_0, 0x0);
Unk_172c930_Local48 Unk_174e000(void*, void*, u8);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fc2d8;
void Unk_165d9b0(Unk_165d9b0_arg0*, const char*);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fb008;
nn::pia::Unk_165e060 Unk_174de70(void*, void*, u64);
nn::pia::Unk_165e060 Unk_1742f20(void*, u8, u64, u32);

// 0x710172c930
void Unk_172c930(u32 a0, u32 a1) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return;
    }
    u64 l0;
    l0 = 0;
    Unk_172c930_Local48 l1 = Unk_174e000(Unk_27fc2d8, &l0, static_cast<u8>(a1));
    if (l1.field_0 != 0) {
        return;
    }
    u64 v0 = l0;
    if ((a0 | 1) == 3) {
        nn::pia::common::Unk_1655760* p1 = p0->field_20;
        bool v1;
        if (p1 != nullptr) {
            v1 = p1->Unk_16559c0();
        } else {
            v1 = false;
        }
        nn::pia::common::Unk_1655760* p2 = p0->field_30;
        if (p2 == nullptr) {
            if (v1) {
                return;
            }
        } else {
            if ((v1 | p2->Unk_16559c0()) != 0) {
                return;
            }
        }
        if (p0->field_38->Unk_16559c0()) {
            return;
        }
        if (p0->field_d8 - 2 < 6) {
            return;
        }
    }
    u64 v2 = p0->field_a0;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(u32, u64, u64)>(v2)(a0, v0, p0->field_a8);
}

// 0x7101742630
Unk_2460988::Unk_2460988() : Unk_2460358() {
    field_48 = 0;
    field_50 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x5c) = 0;
    field_64 = 0;
    void* p0 = Unk_27fb008;
    if (p0 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p0), 3)), "ReliableProtocol send buffer num");
    void* p1 = Unk_27fb008;
    if (p1 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p1), 4)), "ReliableProtocol receive buffer num");
}

// 0x7101742e40
nn::pia::Unk_165e060 Unk_1742e40(void* a0, u64 a1, u64 a2, u32 a3) {
    Unk_1742e40_Self* self = static_cast<Unk_1742e40_Self*>(a0);
    void* p0 = Unk_27fc2d8;
    if (self->vf12() != a1) {
        Unk_1742e40_Local48 l1;
        nn::pia::Unk_165e060 l0 = Unk_174de70(p0, &l1, a1);
        if (l0.m_Value != 0) {
            return l0;
        }
        return Unk_1742f20(self, l1.field_0, a2, a3);
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

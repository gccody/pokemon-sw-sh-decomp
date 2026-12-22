// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15f7600_Self_f8_1f0;
struct Unk_2451a60 {
    Unk_2451a60(u64, u32, u32, u64, u32);
    u8 _0[0x40];
    u8 field_40;
    u8 _41[0x1af];
    Unk_15f7600_Self_f8_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1f0, 0x1f0);
struct Unk_15f7600_Self_8;
struct Unk_15f7600_Self {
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
    virtual u32 vf17();
    Unk_15f7600_Self_8* field_8;
    u8 _10[0xe8];
    Unk_2451a60* field_f8;
    u8 _100[0xeb];
    u8 field_1eb;
};
PKMN_OFFSET_ASSERT(Unk_15f7600_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f7600_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15f7600_Self, field_1eb, 0x1eb);
struct Unk_15f7600_Self_f8_1f0 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f7600_Self_f8_1f0, field_8, 0x8);
struct Unk_15f7600_Self_8 {
    u8 _0[0x40];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f7600_Self_8, field_40, 0x40);
struct Unk_15bbc10 {
    Unk_15bbc10() {}
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
};
struct Unk_1606260_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, u64, u64, u64, u64, u64);
};
struct Unk_1606260_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1606260_Self, field_8, 0x8);
struct Unk_1606260_Arg1 {
    u8 _0[0x40];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1606260_Arg1, field_40, 0x40);
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368(void*, u32);
    u8 field_8[0x1];
    u8 field_9;
    u16 field_a;
    u8 _c[0x7c];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2453368, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2453368, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_2453368, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_2453368, field_88, 0x88);
struct Unk_1622bf0_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1622bf0_Self, field_10, 0x10);
Unk_2451a60* Unk_15b6dc0(u64);
void Unk_15fa9f0(void*, void*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_16182b0(void*, void*);
namespace nn { namespace socket { u16 InetHtons(u16); }}
void Unk_1622c30(void*);
void Unk_15b6e10(void*);

// 0x71015f7600
void Unk_15f7600(void* a0) {
    Unk_15f7600_Self* self = static_cast<Unk_15f7600_Self*>(a0);
    if (self->field_f8 != nullptr) {
        return;
    }
    Unk_2451a60* r0 = Unk_15b6dc0(0x238);
    if (r0 != nullptr) {
        new (r0) Unk_2451a60(reinterpret_cast<u64>(self), 4, 0x40, 0, 0);
    }
    self->field_f8 = r0;
    r0->field_40 = self->field_1eb;
    u32 r1 = self->vf17();
    Unk_2451a60* p2;
    if (r1 != 0 && self->vf17() != static_cast<u32>(-1)) {
        Unk_15f7600_Self_f8_1f0* p0 = self->field_f8->field_1f0;
        p0->field_8 = self->vf17();
        Unk_2451a60* p1 = self->field_f8;
        p2 = p1;
    } else {
        Unk_2451a60* p3 = self->field_f8;
        p3->field_1f0->field_8 = 0x3e8;
        p2 = p3;
    }
    Unk_15fa9f0(self->field_8->field_40, p2);
}

// 0x7101601b10
Unk_15bbc10 Unk_1601b10() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x10001;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x7101606260
void Unk_1606260(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    Unk_1606260_Self* self = static_cast<Unk_1606260_Self*>(a0);
    Unk_1606260_Arg1* p1_ = static_cast<Unk_1606260_Arg1*>(a1);
    u8 v0 = p1_->field_40;
    void* p0 = self->field_8;
    Unk_1606260_S0* p1 = reinterpret_cast<Unk_1606260_S0*>(static_cast<u64*>(p0)[v0]);
    p1->vf5(p1_, a2, a3, a4, a5, a6);
}

// 0x7101618240
Unk_2453368::Unk_2453368(void* a0, u32 a1) {
    memset(field_8, 0, 0x10);
    field_88 = 0;
    field_9 = 2;
    Unk_16182b0(this, a0);
    field_a = nn::socket::InetHtons(static_cast<u16>(a1));
}

// 0x7101622bf0
void Unk_1622bf0(void* a0) {
    Unk_1622bf0_Self* self = static_cast<Unk_1622bf0_Self*>(a0);
    void* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_1622c30(p0);
    Unk_15b6e10(p0);
}

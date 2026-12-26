// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15f7600_Self_f8_1f0;
struct Unk_15f7600_Self_8;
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
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace socket { u16 InetHtons(u16); }}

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

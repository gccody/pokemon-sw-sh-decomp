// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1696ec0_Self {
    u8 _0[0x4e8];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696ec0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696ec0_Self, field_518, 0x518);
struct Unk_1696f80_Self {
    u8 _0[0x4e8];
    u32 field_4e8;
    u8 _4ec[0x2c];
    u32 field_518;
};
PKMN_OFFSET_ASSERT(Unk_1696f80_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1696f80_Self, field_518, 0x518);
struct Unk_169bbc0_Self_70;
struct Unk_169bbc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual nn::pia::Unk_165e060 vf6(u64, u64, void*, u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 _64[0xc];
    Unk_169bbc0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self, field_70, 0x70);
struct Unk_169bbc0_Self_70 {
    u8 _0[0xb8];
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_169bbc0_Self_70, field_b8, 0xb8);
nn::pia::Unk_165e060 Unk_1696dc0(void*, u64, u64);
void Unk_169bc60(void*);

// 0x7101696ec0
nn::pia::Unk_165e060 Unk_1696ec0(void* a0, u64 a1) {
    Unk_1696ec0_Self* self = static_cast<Unk_1696ec0_Self*>(a0);
    if (self->field_4e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_518 != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_4e8)->Unk_1655110();
        self->field_518 = 0;
    }
    nn::pia::Unk_165e060 l0 = Unk_1696dc0(self, reinterpret_cast<u64>(reinterpret_cast<Unk_1655080*>(&self->field_4e8)), a1);
    if (l0.m_Value == 0) {
        self->field_518 = 3;
        return l0;
    }
    return l0;
}

// 0x7101696f80
bool Unk_1696f80(void* a0) {
    Unk_1696f80_Self* self = static_cast<Unk_1696f80_Self*>(a0);
    if (self->field_518 == 3) {
        return self->field_4e8 - 2 < 3;
    }
    return false;
}

// 0x710169bbc0
nn::pia::Unk_165e060 Unk_169bbc0(void* a0, u64 a1, u64 a2, void* a3, u32 a4, u32 a5) {
    Unk_169bbc0_Self* self = static_cast<Unk_169bbc0_Self*>(a0);
    self->field_60 = a5;
    nn::pia::Unk_165e060 l0 = self->vf6(a1, a2, a3, a4 & 1);
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_70->field_b8 = false;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169bc60));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("ConnectStationJob::SendRelayConnectionRequest");
    return nn::pia::Unk_165e060Value<0>();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16a7a50;
struct Unk_1666110_Self {
    u64 _0[0x2d9];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1666110_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1666110_Self, field_16d8, 0x16d8);
struct Unk_16662d0_Self {
    u64 _0[0x3];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_16662d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16662d0_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_16662d0_Self, field_16d8, 0x16d8);
struct Unk_166ef60_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 _64[0x22];
    u8 field_86;
    u8 _87[0xd1];
    u64 field_158;
    u8 _160[0x40];
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_166ef60_Self, field_1a0, 0x1a0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void Unk_1655190_update(Unk_1655190*);
void Unk_1677bb0(void*);
u64* Unk_165c6b0();
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_166f080(void*);
void Unk_166f020(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fb2d8;

// 0x7101666110
nn::pia::Unk_165e060 Unk_1666110(void* a0, void* a1, u32 a2) {
    Unk_1666110_Self* self = static_cast<Unk_1666110_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_16c8 != a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_16d8 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016662d0
nn::pia::Unk_165e060 Unk_16662d0(void* a0, void* a1, u32 a2) {
    Unk_16662d0_Self* self = static_cast<Unk_16662d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_16c8 != a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    void* p0 = self->field_18;
    self->field_16d8 = p1_;
    Unk_1677bb0(p0);
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_16d8));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710166ef60
bool Unk_166ef60(void* a0, bool a1, u16 a2) {
    Unk_166ef60_Self* self = static_cast<Unk_166ef60_Self*>(a0);
    s32 v0 = a2 * 0xbb8 + 0x9c4;
    self->field_60 = v0;
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    bool v1 = a1;
    s32 v2 = v0 << 1;
    u64 v3 = *Unk_165c6b0();
    u64 v4 = p0->field_30;
    self->field_158 = v4 + v3 * static_cast<u64>(static_cast<u32>(v2));
    void* p1 = Unk_27fb2d8;
    u8 r0 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(p1));
    self->field_30 = !a1 ? reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f080)) : reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f020));
    self->field_38 = 0;
    self->field_86 = r0;
    self->field_40 = !a1 ? "LanProcessHostMigrationJob::LanMakeHostCandidateRanking" : "LanProcessHostMigrationJob::LanCleanupOldHostInfoOnMultiCandidate";
    self->field_1a0 = v1;
    return true;
}

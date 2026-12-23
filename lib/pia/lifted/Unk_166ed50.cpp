// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7ea0;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_166ed50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_166ed50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ed50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ed50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166ed50_Self, field_110, 0x110);
struct Unk_166f080_Local30 {
    Unk_166f080_Local30() {}
    Unk_166f080_Local30(const Unk_166f080_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_166f080_Local30, field_0, 0x0);
struct Unk_166f080_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x3e];
    u8 field_86;
    u8 _87[0x3e];
    u8 field_c5[0x23];
    u8 field_e8[0x4];
    u8 field_ec[0x8];
};
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_c5, 0xc5);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_166f080_Self, field_ec, 0xec);
struct Unk_166ff80_Self {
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
    virtual void vf14(u8);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x26];
    u8 field_86;
    u8 _87[0x9];
    u8 field_90;
    u8 _91[0x21];
    bool field_b2;
};
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_166ff80_Self, field_b2, 0xb2);
struct Unk_16703a0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x168];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_16703a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16703a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16703a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16703a0_Self, field_1b0, 0x1b0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
u32 Unk_16b5ca0(void*);
void Unk_166eee0(void*);
void Unk_16b6870(void*);
void Unk_16b62b0(void*);
Unk_166f080_Local30 Unk_16b71b0(u64, u8, void*, void*, void*, u32);
void Unk_166f100(void*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_1670010(void*);
u64* Unk_165c6b0();
extern void* Unk_27fb2d8;
void Unk_1670400(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x710166ed50
u64 Unk_166ed50(void* a0) {
    Unk_166ed50_Self* self = static_cast<Unk_166ed50_Self*>(a0);
    self->field_110 = 1;
    if (self->vf6()) {
        u32 r0 = Unk_16b5ca0(self);
        if (r0 == 1) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166eee0)), "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
        } else if (r0 == 2) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870)), "LanProcessHostMigrationJob::WaitNewHostGreeting");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "LanProcessHostMigrationJob::HostMigrationFailure");
        }
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "LanProcessHostMigrationJob::HostMigrationFailure");
    }
    return 0;
}

// 0x710166f080
u64 Unk_166f080(void* a0) {
    Unk_166f080_Self* self = static_cast<Unk_166f080_Self*>(a0);
    Unk_166f080_Local30 l0 = Unk_16b71b0(reinterpret_cast<u64>(self), self->field_86, self->field_c5, self->field_e8, self->field_ec, 0);
    u32 v0 = l0.field_0;
    if (v0 != 0) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "LanProcessHostMigrationJob::HostMigrationFailure");
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f100)), "LanProcessHostMigrationJob::LanSendRankDecision");
    }
    return 0;
}

// 0x710166ff80
u64 Unk_166ff80(void* a0) {
    Unk_166ff80_Self* self = static_cast<Unk_166ff80_Self*>(a0);
    self->field_90 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    self->field_b2 = false;
    Unk_1670010(self);
    self->vf14(self->field_86);
    u64* r0 = Unk_165c6b0();
    u64 v0 = self->field_58;
    u64 v1 = *r0;
    self->field_58 = v0 + v1 * -1000;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166eee0)), "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
    return 0;
}

// 0x71016703a0
bool Unk_16703a0(void* a0) {
    Unk_16703a0_Self* self = static_cast<Unk_16703a0_Self*>(a0);
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    u64* r0 = Unk_165c6b0();
    void* p1 = p0->field_30;
    u64 v0 = *r0;
    self->field_1b0 = static_cast<Unk_Stride<0x7d0>*>(p1) + v0;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1670400)), "LanProcessHostMigrationJob::LanGetMatchMakingClientHostLastConfirmation");
    return true;
}

// Scope: common
#include <types.h>
struct Unk_16a7a50;
struct Unk_17116e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    s32 field_60;
    u8 _64[0x22];
    u8 field_86;
    u8 _87[0x3e];
    u8 field_c5[0x23];
    u8 field_e8[0x4];
    u8 field_ec[0x6c];
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    s32 field_168;
    u8 _16c[0x8c];
    bool field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_c5, 0xc5);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_17116e0_Self, field_1f8, 0x1f8);
struct Unk_17116e0_Local50 {
    Unk_17116e0_Local50() {}
    Unk_17116e0_Local50(const Unk_17116e0_Local50&);
    u64 _0[0x2];
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
u64* Unk_165c6b0();
void Unk_16b5c20(void*, u8, u64);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
Unk_17116e0_Local50 Unk_16b71b0(u64, u8, void*, void*, void*, u32);
void Unk_17117e0(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fb2d8;

// 0x71017116e0
bool Unk_17116e0(void* a0, bool a1) {
    Unk_17116e0_Self* self = static_cast<Unk_17116e0_Self*>(a0);
    s32 v0 = self->field_60;
    self->field_158 = v0 < 0x2710 ? 0x1388 : v0 - 0x1388;
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    s32 v1 = self->field_168;
    bool v2 = a1;
    u64 v3 = *Unk_165c6b0();
    u64 v4 = p0->field_30;
    self->field_160 = v4 + v3 * v1;
    void* p1 = Unk_27fb2d8;
    Unk_16b5c20(self, static_cast<u8>(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(p1))), 0);
    if (a1) {
        self->vf6();
    } else {
        u8 v5 = self->field_86;
        Unk_17116e0_Local50 l0 = Unk_16b71b0(reinterpret_cast<u64>(self), v5, self->field_c5, self->field_e8, self->field_ec, 0);
    }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17117e0));
    self->field_38 = 0;
    self->field_40 = "NexProcessHostMigrationJob::NexSendRankDecision";

    self->field_1f8 = v2;
    
    return true;
}


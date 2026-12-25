// Scope: common
//
// Shows or hides what a field object draws: its one model, with the shadow and the effect
// that go with it, or each part of its list of models that isn't so already.
#include <types.h>
struct Unk_59b2c0;
struct Unk_59b2d0;
struct Unk_59f220;
struct Unk_5a0820;
struct Unk_619060_0;
struct Unk_c7a0b0_Self_340;
struct Unk_c7a0b0_Self_560;
struct Unk_c7a0b0_Self_7a0;
struct Unk_c7a0b0_Self {
    u64 _0[0x68];
    Unk_c7a0b0_Self_340* field_340;
    u8 _348[0x218];
    Unk_c7a0b0_Self_560* field_560;
    u8 _568[0x238];
    Unk_c7a0b0_Self_7a0* field_7a0;
    u8 _7a8[0x218];
    void* field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self, field_9c0, 0x9c0);
struct Unk_c7a0b0_Self_340 {
    u64 _0[0x99];
    u8 field_4c8;
    bool Unk_IsSet() const { return field_4c8 & 1; }
};
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self_340, field_4c8, 0x4c8);
struct Unk_c7a0b0_Self_560 {
    u64 _0[0x44];
    u64 field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self_560, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self_560, field_228, 0x228);
struct Unk_6527d0_Result {
    u64 _0[0x8];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_6527d0_Result, field_40, 0x40);
struct Unk_c7a0b0_Self_7a0 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7a0b0_Self_7a0, field_80, 0x80);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_59b2d0_clearField402(Unk_59b2d0*);
void Unk_5a0820_setField8(Unk_5a0820*, f32);
void* Unk_59f220_getField130Ptr(Unk_59f220*);
void Unk_59b2c0_set(Unk_59b2c0*);
Unk_6527d0_Result* Unk_6527d0(void*, u32);
void Unk_652830(void*, u32, bool);

// 0x7100c7a0b0
void Unk_c7a0b0(void* a0, bool a1) {
    Unk_c7a0b0_Self* self = static_cast<Unk_c7a0b0_Self*>(a0);
    Unk_c7a0b0_Self_340* p0 = self->field_340;
    if (p0 != nullptr) {
        if (p0->Unk_IsSet() == a1)
            return;
        Unk_619060(reinterpret_cast<Unk_619060_0*>(p0), a1, 0);
        void* p1 = self->field_9c0;
        if (a1) {
            if (p1 != nullptr) {
                Unk_59b2d0_clearField402(static_cast<Unk_59b2d0*>(p1));
            }
            Unk_c7a0b0_Self_7a0* p2 = self->field_7a0;
            if (p2 == nullptr) {
                return;
            }
            Unk_5a0820_setField8(static_cast<Unk_5a0820*>(Unk_59f220_getField130Ptr(
                                     reinterpret_cast<Unk_59f220*>(p2->field_80))),
                                 1.0f);
            return;
        }
        if (p1 != nullptr) {
            Unk_59b2c0_set(static_cast<Unk_59b2c0*>(p1));
        }
        Unk_c7a0b0_Self_7a0* p3 = self->field_7a0;
        if (p3 == nullptr) {
            return;
        }
        Unk_5a0820_setField8(static_cast<Unk_5a0820*>(Unk_59f220_getField130Ptr(
                                 reinterpret_cast<Unk_59f220*>(p3->field_80))),
                             0.0f);
        return;
    }
    Unk_c7a0b0_Self_560* p4 = self->field_560;
    if (p4 == nullptr) {
        return;
    }
    if (static_cast<s32>(static_cast<u32>(p4->field_228 - p4->field_220 >> 7)) < 1) {
        return;
    }
    Unk_c7a0b0_Self_560* p5 = p4;
    s32 v0 = 0;
    do {
        if ((Unk_6527d0(p5, v0)->field_40 != 0 ^ a1) & 1) {
            Unk_652830(self->field_560, v0, a1);
        }
        Unk_c7a0b0_Self_560* p6 = self->field_560;
        s32 v1 = v0 + 1;
        p5 = p6;
        v0 = v1;
    } while (v0 < static_cast<s32>(static_cast<u32>(p5->field_228 - p5->field_220 >> 7)));
}

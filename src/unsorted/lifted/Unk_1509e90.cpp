// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_1509e90_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x128];
    u32 field_5f0;
    u8 _5f4[0xc];
    u32 field_600;
    u8 _604[0x134];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_1509e90_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1509e90_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1509e90_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_1509e90_Self, field_738, 0x738);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_150cab0_Self_5d0;
struct Unk_150cab0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_150cab0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_150cab0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_150cab0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_150cab0_Self, field_5d0, 0x5d0);
struct Unk_150cab0_Self_5d0 {
    u8 _0[0x1a];
    u8 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_150cab0_Self_5d0, field_1a, 0x1a);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_1500c40(u64);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);

// 0x7101509e90
void Unk_1509e90(void* a0, u64 a1, u64 a2) {
    Unk_1509e90_Self* self = static_cast<Unk_1509e90_Self*>(a0);
    u64 v1;
    switch (a2) {
        case 0xe20fed9cf506c010:
        case 0xe20fee9cf506c1c3:
        case 0xe20fef9cf506c376:
        case 0xe20ff09cf506c529: {
            self->field_5f0 = static_cast<u32>(
                Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_738)) >> 0x20);
            self->field_600 = 2;
            u64 v2 = self->field_4c0;
            if (v2 == 0) {
                return;
            }
            v1 = v2;
            break;
        }
        case 0x90386dd29a7cbe39: {
            self->field_600 = 1;
            u64 v3 = self->field_4c0;
            if (v3 == 0) {
                return;
            }
            v1 = v3;
            break;
        }
        default: {
            u64 v0 = self->field_4c0;
            if (v0 == 0) {
                return;
            }
            v1 = v0;
            break;
        }
    }
    Unk_1500c40(v1);
}

// 0x710150cab0
void Unk_150cab0(void* a0) {
    Unk_150cab0_Self* self = static_cast<Unk_150cab0_Self*>(a0);
    u64 l0;
    l0 = 0x641f7692d0c5c965;
    auto* q0 = self->field_100;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), l0)->field_58_0 = false;
    if (self->field_5d0->field_1a == 0) {
        return;
    }
    l0 = 0x641f7692d0c5c965;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), l0);
    r0->field_58 |= 1;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(q0), &l0);
    l0 = 0x8e89686f5660e8f;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
    l0 = 0x8e89686f5660e8f;
    u64 l1;
    l1 = 0x8e89686f5660e8f;
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), l0,
               Unk_e83a20(self->field_100, &l1));
}

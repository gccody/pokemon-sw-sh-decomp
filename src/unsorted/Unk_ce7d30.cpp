// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_ce7d30_Self {
    u64 _0[0x78];
    f32 field_3c0;
    f32 field_3c4;
    u8 _3c8[0x224];
    u8 field_5ec;
    u8 _5ed[0x3];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_ce7d30_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_ce7d30_Self, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_ce7d30_Self, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_ce7d30_Self, field_5f0, 0x5f0);
struct Unk_ce7d30_S0 {
    float32x4_t field_0;
};
PKMN_OFFSET_ASSERT(Unk_ce7d30_S0, field_0, 0x0);
void Unk_c62dd0(void*);
extern u8 Unk_27db860 __attribute__((visibility("hidden")));

// 0x7100ce7d30
void Unk_ce7d30(void* a0) {
    Unk_ce7d30_Self* self = static_cast<Unk_ce7d30_Self*>(a0);
    Unk_c62dd0(self);
    if (self->field_5ec != 0) {
        return;
    }
    u64 v0 = self->field_5f0;
    u64 v1;
    switch (v0) {
        case 0x776779717ea44d57: {
            v1 = 1;
            break;
        }
        case 0x7771ea717ead61df: {
            v1 = 3;
            break;
        }
        case 0x776775717ea4468b: {
            v1 = 0;
            break;
        }
        case 0x776e7e717eaa7484: {
            v1 = 2;
            break;
        }
        default:
            return;
    }
    Unk_ce7d30_S0* p0 = &reinterpret_cast<Unk_ce7d30_S0*>(&Unk_27db860 + 0x30)[v1];
    self->field_3c4 = p0->field_0[0];
    self->field_3c0 = p0->field_0[1];
}

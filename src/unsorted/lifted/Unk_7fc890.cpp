// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

struct Unk_7cd1f0;
struct Unk_7eef40;
struct Unk_7fc890_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_7fc890_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_7fc890_Self, field_2, 0x2);
struct Unk_7cd1f0_Result {
    u64 _0[0x34];
    u8 field_1a0;
    u8 field_1a1;
};
PKMN_OFFSET_ASSERT(Unk_7cd1f0_Result, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7cd1f0_Result, field_1a1, 0x1a1);
struct Unk_7fccc0_S0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7fccc0_S0, field_4, 0x4);
Unk_7cd1f0_Result* Unk_7cd1f0_get(const Unk_7cd1f0*);
bool Unk_7f33a0(void*);
u32 Unk_7fcdc0(u32);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
extern u8 Unk_1f11ea4 __attribute__((visibility("hidden")));

// 0x71007fc890
void Unk_7fc890(void* a0, u32 a1) {
    Unk_7fc890_Self* self = static_cast<Unk_7fc890_Self*>(a0);
    u8 v0 = self->field_2;
    u8 v1 = self->field_1;
    u32 v2 = v0 + a1;
    self->field_2 = std::min<u8>(static_cast<u8>(v2), v1);
}

// 0x71007fccc0
void Unk_7fccc0(void* a0, void* a1, void* a2, void* a3) {
    u32* self = static_cast<u32*>(a0);
    bool* p1_ = static_cast<bool*>(a1);
    *self = 0x1000;
    *p1_ = false;
    u8 v0 = Unk_7cd1f0_get(static_cast<const Unk_7cd1f0*>(a2))->field_1a1;
    if (v0 != 0 && Unk_7f33a0(a3)) {
        *self = Unk_7fcdc0(Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a3)));
        *p1_ = false;
        return;
    }
    u8 v1 = Unk_7cd1f0_get(static_cast<const Unk_7cd1f0*>(a2))->field_1a0;
    *self = 0x1000;
    *p1_ = false;
    u64 v2;
    switch (v1) {
        case 0:
            *p1_ = true;
            return;
        case 1: {
            v2 = 0;
            break;
        }
        case 2: {
            v2 = 1;
            break;
        }
        case 3: {
            v2 = 2;
            break;
        }
        case 4: {
            v2 = 3;
            break;
        }
        case 5: {
            v2 = 4;
            break;
        }
        case 6: {
            v2 = 5;
            break;
        }
        default:
            return;
    }
    *self = reinterpret_cast<Unk_7fccc0_S0*>(&Unk_1f11ea4)[v2].field_4;
}

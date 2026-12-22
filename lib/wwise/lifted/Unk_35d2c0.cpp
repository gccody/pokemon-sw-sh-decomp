// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_35d2c0_Self {
    u8 _0[0x28];
    u8 field_28[0x20];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 _58[0x38];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u8 _a0[0x8];
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_35d2c0_Self, field_b0, 0xb0);
struct Unk_24bbbc0_Data_0 {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);
struct Unk_24bbbc0_Data__0 {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data__0, field_78, 0x78);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_35c9f0(void*, u32, u32);
extern Unk_24bbbc0_Data__0* Unk_24bbbc0;

// 0x710035d2c0
void Unk_35d2c0(void* a0, u32 a1, u64 a2) {
    Unk_35d2c0_Self* self = static_cast<Unk_35d2c0_Self*>(a0);
    if (a2 != 0 && self->field_50 != a2) {
        return;
    }
    if (a1 != 2) {
        if (a1 != 1) {
            if (a1 != 0) {
                return;
            }
            self->field_48 = 0;
            self->field_a8 = 0;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
            self->field_90 = 0;
            self->field_98 = 0;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
            return;
        }
        if (self->field_48 == 0) {
            return;
        }
        u32 v0 = self->field_a8;
        self->field_a8 = v0 + 1;
        if (v0 != 0) {
            return;
        }
        self->field_ac = Unk_24bbbc0->field_78;
        return;
    }
    u32 v1 = self->field_a8;
    if (v1 == 0) {
        return;
    }
    self->field_a8 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    if (self->field_48 != 1) {
        Unk_35c9f0(self, 0, 4);
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 v2 = self->field_ac;
    u32 v3 = Unk_24bbbc0->field_78;
    self->field_ac = 0;
    self->field_b0 = v3 - v2 + self->field_b0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}

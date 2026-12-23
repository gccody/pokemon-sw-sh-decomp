// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_924f30_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x230];
    void* field_4e8;
    u8 _4f0[0xf8];
    u64 field_5e8;
    u8 _5f0[0x18];
    u64 field_608;
    u8 _610[0x18];
    u64 field_628;
};
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_924f30_Self, field_628, 0x628);
u64 Unk_e83fe0(void*, u64);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
extern u8 Unk_1f1aff0 __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);

// 0x7100924f30
void Unk_924f30(void* a0) {
    Unk_924f30_Self* self = static_cast<Unk_924f30_Self*>(a0);
    u64 v0 = self->field_8;
    self->field_5e8 = Unk_e83fe0(self->field_100, 0xcb90e8fee502ddd8);
    self->field_608 = Unk_e83fe0(self->field_100, 0xcb90e9fee502df8b);
    self->field_628 = Unk_e83fe0(self->field_100, 0xedce180a83687b3d);
    void* p0 = self->field_4e8;
    Unk_14ba7b0(p0, v0, Unk_8f3180(self->field_2b0, &Unk_1f1aff0), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}

// 0x71009250c0
void Unk_9250c0(void* a0, u32 a1) {
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(static_cast<Unk_23f4660*>(a0), true, true);
        Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
        return;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(a0), false, true);
    Unk_e80580(reinterpret_cast<u64>(a0), 0, 1);
}

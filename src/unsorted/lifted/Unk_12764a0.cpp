// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12764a0_Self {
    u64 _0[0xba];
    struct {
        u64 field_5d0;
        u64 field_5d8;
        u64 field_5e0;
        u64 field_5e8;
    };
    u8 field_5f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12764a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12764a0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12764a0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12764a0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12764a0_Self, field_5f0, 0x5f0);
void Unk_12769c0_update() __attribute__((visibility("hidden")));
void Unk_12769d0_update() __attribute__((visibility("hidden")));
void Unk_12769e0_update() __attribute__((visibility("hidden")));
void Unk_12769f0_update() __attribute__((visibility("hidden")));

// 0x71012764a0
void Unk_12764a0(void* a0) {
    Unk_12764a0_Self* self = static_cast<Unk_12764a0_Self*>(a0);
    u64 v0 = self->field_5d8;
    if (v0 != 0) {
        void* p0 = self->field_5f0;
        self->field_5e0 = 0;
        self->field_5e8 = 0;
        self->field_5d0 = 0;
        self->field_5d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->field_5d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12769c0_update));
    self->field_5d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12769d0_update));
    self->field_5e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12769e0_update));
    self->field_5e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12769f0_update));
}

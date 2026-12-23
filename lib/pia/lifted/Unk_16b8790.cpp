// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a8380;
struct Unk_16b8790_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u32 field_68[3];
    u8 _74[0x44];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16b8790_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b8790_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16b8790_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16b8790_Self, field_b8, 0xb8);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16c1160(void*, u32);
extern void* Unk_27fb2d8;

// 0x71016b8790
void Unk_16b8790(void* a0) {
    Unk_16b8790_Self* self = static_cast<Unk_16b8790_Self*>(a0);
    if (Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)) != nullptr) {
        if (self->field_64 != 0) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_64);
        }
        for (u32 i = 0; i < 3; ++i) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68[i]);
        }
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0;
    self->field_b8 = 0x300fd;
    self->field_58 = 0;
}

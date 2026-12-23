// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11364d0_Resource;
struct Unk_116bb80;
struct Unk_1108660_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
    void* field_80;
    u8 _88[0x18];
    void* field_a0;
    u8 _a8[0x18];
    void* field_c0;
    u8 _c8[0x18];
    void* field_e0;
    u8 _e8[0x18];
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1108660_Self, field_100, 0x100);
bool Unk_116bb80_check(const Unk_116bb80*);
bool Unk_116bb10(Unk_11364d0_Resource*);

// 0x7101108660
bool Unk_1108660(void* a0) {
    Unk_1108660_Self* self = static_cast<Unk_1108660_Self*>(a0);
    for (u32 i = 0; i < 6; ++i) {
        bool r0 = Unk_116bb80_check(static_cast<const Unk_116bb80*>((&self->field_60)[i * 4]));
        if (!r0 && !Unk_116bb10(static_cast<Unk_11364d0_Resource*>((&self->field_60)[i * 4]))) {
            return false;
        }
    }
    return true;
}

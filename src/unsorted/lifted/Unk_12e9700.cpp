// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_12e9700_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12e9700_Self, field_100, 0x100);
struct Unk_1f32410_Data {
    u64 _0[0x18];
    u8 field_c0[0xc0];
    u8 field_180[0xc0];
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f32410_Data, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1f32410_Data, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1f32410_Data, field_240, 0x240);
void Unk_14e1a00(void*, bool);
void* Unk_e83e60(Unk_23f4760*, const u64&);
extern Unk_1f32410_Data Unk_1f32410 __attribute__((visibility("hidden")));

// 0x71012e9700
void Unk_12e9700(void* a0, bool a1) {
    Unk_12e9700_Self* self = static_cast<Unk_12e9700_Self*>(a0);
    u32 v0 = a1;
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(&Unk_1f32410)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f32410.field_c0)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f32410.field_180)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f32410.field_240)),
                v0 != 0);
}

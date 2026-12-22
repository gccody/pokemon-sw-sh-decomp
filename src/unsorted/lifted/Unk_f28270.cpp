// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_f28270_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f28270_Self, field_100, 0x100);
void Unk_e833a0(Unk_23f4760*, const char*);

// 0x7100f28270
void Unk_f28270(void* a0, u32 a1) {
    Unk_f28270_Self* self = static_cast<Unk_f28270_Self*>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
               a1 != 0 ? "anime_select_stamp" : "anime_select_menu");
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_126ee50_Self {
    u64 _0[0x20];
    u8 field_100[0x550];
    u64 field_650;
    u32 field_658;
};
PKMN_OFFSET_ASSERT(Unk_126ee50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126ee50_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_126ee50_Self, field_658, 0x658);
u64 Unk_e84190(Unk_23f4760*, const u64&);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x710126ee50
void Unk_126ee50(void* a0) {
    Unk_126ee50_Self* self = static_cast<Unk_126ee50_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xe82c915b1d8e649a;
    u64 r0 = Unk_e84190(static_cast<Unk_23f4760*>(p0), *&l0);
    self->field_650 = r0;
    l0 = 0;
    Unk_14e6550(r0, &l0, 1, 0);
    self->field_658 = 0;
    Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_L_button_00_ptn_icon", 0.0f);
    Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_L_button_01_ptn_icon", 1.0f);
    Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_L_button_02_ptn_icon", 2.0f);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}

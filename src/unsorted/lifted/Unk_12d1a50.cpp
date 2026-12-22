// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_12d1a50_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x18];
    u32* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12d1a50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d1a50_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d1a50_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12d1a50_Self, field_5e8, 0x5e8);
void Unk_e833a0(Unk_23f4760*, const char*);
u64 Unk_1500c40(u64);

// 0x71012d1a50
u64 Unk_12d1a50(void* a0, u64 a1, u64 a2) {
    Unk_12d1a50_Self* self = static_cast<Unk_12d1a50_Self*>(a0);
    if (a2 != 0xbc94234efcb73980) {
        if (a2 == 0x4e037850425419da) {
            self->field_5cc = 3;
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                       "anime_L_tab_right_00_key_select");
            void* p0 = self->field_100;
        } else {
            if (a2 == 0x4e03795042541b8d) {
                self->field_5cc = 4;
                Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           "anime_L_tab_left_00_key_select");
                void* p1 = self->field_100;
            }
        }
    } else {
        if ((*self->field_5e8 | 1) != 5) {
            self->field_5cc = 8;
        }
    }
    u64 v0 = self->field_4c0;
    if (v0 == 0) {
        return 0;
    }
    return Unk_1500c40(v0);
}

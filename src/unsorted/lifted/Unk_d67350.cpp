// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d67350_Self {
    u64 _0[0x1c];
    u8 field_e0;
    u8 field_e1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d67350_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d67350_Self, field_e1, 0xe1);
void Unk_c647a0(u32);
void Unk_c64790_set(f32);

// 0x7100d67350
void Unk_d67350(void* a0) {
    Unk_d67350_Self* self = static_cast<Unk_d67350_Self*>(a0);
    u8 v0 = self->field_e0;
    bool v5;
    if (v0 != 0) {
        u8* p0 = self->field_e1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        switch (v1) {
            case 0x57a22774820f2de5:
            case 0x83ba7afd742e2995:
            case 0xb8ec9b35efe9e110:
            case 0xba709439df652483: {
                v5 = true;
                Unk_c647a0(v5);
                Unk_c64790_set(6.0f);
                return;
            }
            case 0x5742865396e549d0:
                Unk_c647a0(2);
                Unk_c64790_set(2e+01f);
                return;
            default:
                Unk_c647a0(0);
                if (v1 == 0xf0414696c59d38d) {
                    Unk_c64790_set(14.0f);
                    return;
                }
                Unk_c64790_set(6.0f);
                return;
        }
    }
    v5 = false;
    Unk_c647a0(v5);
    Unk_c64790_set(6.0f);
}

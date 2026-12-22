// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c1b030;
struct Unk_c1bcb0;
struct Unk_12a77e0_Self {
    u64 _0[0x32];
    u32 field_190;
    u8 _194[0x43c];
    void* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_12a77e0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12a77e0_Self, field_5d0, 0x5d0);
void Unk_12a4e80(void*);
bool Unk_c1b2c0(Unk_c1b030*);
void Unk_129ff40(void*);
void* Unk_12a4650(void*);
void Unk_c1bcb0_call(Unk_c1bcb0*);
bool Unk_c1bd10(Unk_c1b030*);
void Unk_129ffc0(void*);
void Unk_c444b0(void*, u32, s32);
bool Unk_c44310(u64, u32);
bool Unk_c1bce0(u64);
extern void* Unk_24ba638;

// 0x71012a77e0
bool Unk_12a77e0(void* a0) {
    Unk_12a77e0_Self* self = static_cast<Unk_12a77e0_Self*>(a0);
    Unk_12a4e80(self);
    u32 v0 = self->field_190;
    u32 v1;
    switch (v0) {
        case 0: {
            if (!Unk_c1b2c0(static_cast<Unk_c1b030*>(self->field_5d0))) {
                return false;
            }
            Unk_129ff40(Unk_12a4650(self));
            Unk_c1bcb0_call(static_cast<Unk_c1bcb0*>(self->field_5d0));
            v1 = 1;
            break;
        }
        case 2: {
            if (!Unk_c1bd10(static_cast<Unk_c1b030*>(self->field_5d0))) {
                return false;
            }
            Unk_129ffc0(Unk_12a4650(self));
            Unk_c444b0(Unk_24ba638, 0, 2);
            v1 = 3;
            break;
        }
        case 3:
            return Unk_c44310(reinterpret_cast<u64>(Unk_24ba638), 0);
        case 1: {
            if (!Unk_c1bce0(reinterpret_cast<u64>(self->field_5d0))) {
                return false;
            }
            v1 = 2;
            break;
        }
        default:
            return false;
    }
    self->field_190 = v1;
    return false;
}

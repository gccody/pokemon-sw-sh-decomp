// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e83430;
struct Unk_91ce70_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_91ce70_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1af00 __attribute__((visibility("hidden")));
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x710091ce70
void Unk_91ce70(void* a0) {
    Unk_91ce70_Self* self = static_cast<Unk_91ce70_Self*>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1af00);
}

// 0x710091cea0
void Unk_91cea0(void* a0, u32 a1) {
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(static_cast<Unk_23f4660*>(a0), true, true);
        return;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(a0), false, true);
}

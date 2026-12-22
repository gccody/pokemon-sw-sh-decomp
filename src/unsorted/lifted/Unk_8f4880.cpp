// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_8f4880_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f4880_Self, field_100, 0x100);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1ac68 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ac60 __attribute__((visibility("hidden")));

// 0x71008f4880
void Unk_8f4880(void* a0, u32 a1) {
    Unk_8f4880_Self* self = static_cast<Unk_8f4880_Self*>(a0);
    void* p0 = self->field_100;
    if (a1 == 1) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), static_cast<bool>(a1), true);
        Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &Unk_1f1ac68);
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &Unk_1f1ac60);
        return;
    }
    if (a1 != 2) {
        Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &Unk_1f1ac60);
        Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &Unk_1f1ac68);
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
        return;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &Unk_1f1ac60);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &Unk_1f1ac68);
}

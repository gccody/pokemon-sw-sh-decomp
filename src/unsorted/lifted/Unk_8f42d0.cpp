// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_8f42d0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f42d0_Self, field_100, 0x100);
struct Unk_8f4380_Self {
    u8 _0[0x100];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_8f4380_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8f4380_Self, field_5cb, 0x5cb);
struct Unk_8f43e0_Self {
    u8 _0[0x100];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_8f43e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8f43e0_Self, field_5cb, 0x5cb);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1ac40 __attribute__((visibility("hidden")));
void Unk_e83a40(Unk_23f4760*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern u8 Unk_1f1ac48 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ac50 __attribute__((visibility("hidden")));

// 0x71008f42d0
void Unk_8f42d0(void* a0, u32 a1) {
    Unk_8f42d0_Self* self = static_cast<Unk_8f42d0_Self*>(a0);
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
        Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &Unk_1f1ac40);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1ac40);
        return;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
}

// 0x71008f4350
void Unk_8f4350(void* a0, u32 a1) {
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(static_cast<Unk_23f4660*>(a0), true, true);
        return;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(a0), false, true);
}

// 0x71008f4380
void Unk_8f4380(void* a0) {
    Unk_8f4380_Self* self = static_cast<Unk_8f4380_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    Unk_e83a40(reinterpret_cast<Unk_23f4760*>(self->field_100));
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &Unk_1f1ac48);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    self->field_5cb = 1;
}

// 0x71008f43e0
void Unk_8f43e0(void* a0) {
    Unk_8f43e0_Self* self = static_cast<Unk_8f43e0_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    Unk_e83a40(reinterpret_cast<Unk_23f4760*>(self->field_100));
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &Unk_1f1ac50);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = 0;
}

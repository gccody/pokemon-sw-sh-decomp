// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_7651c0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7651c0_Self, field_98, 0x98);
struct Unk_765520_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765520_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771520(void*);
u8 Unk_771d70(void*);
u16 Unk_764540(void*);
u16 Unk_763f00(void*);
u32 Unk_7713d0(void*);

// 0x71007651c0
u32 Unk_7651c0(void* a0) {
    Unk_7651c0_Self* self = static_cast<Unk_7651c0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_771520(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764540(self);
    }
    return Unk_763f00(self);
}

// 0x7100765520
u32 Unk_765520(void* a0) {
    Unk_765520_Self* self = static_cast<Unk_765520_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_7713d0(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764540(self);
    }
    return Unk_763f00(self);
}

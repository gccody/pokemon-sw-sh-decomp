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
struct Unk_765250_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765250_Self, field_98, 0x98);
struct Unk_7652e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7652e0_Self, field_98, 0x98);
struct Unk_765370_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765370_Self, field_98, 0x98);
struct Unk_765400_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765400_Self, field_98, 0x98);
struct Unk_765490_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765490_Self, field_98, 0x98);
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
u32 Unk_771650(void*);
u16 Unk_764640(void*);
u16 Unk_763ff0(void*);
u32 Unk_771780(void*);
u16 Unk_764740(void*);
u16 Unk_7640e0(void*);
u32 Unk_7718b0(void*);
u16 Unk_764840(void*);
u16 Unk_7641d0(void*);
u32 Unk_7719e0(void*);
u16 Unk_764940(void*);
u16 Unk_7642c0(void*);
u32 Unk_771b10(void*);
u16 Unk_764a40(void*);
u16 Unk_7643b0(void*);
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

// 0x7100765250
u32 Unk_765250(void* a0) {
    Unk_765250_Self* self = static_cast<Unk_765250_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_771650(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764640(self);
    }
    return Unk_763ff0(self);
}

// 0x71007652e0
u32 Unk_7652e0(void* a0) {
    Unk_7652e0_Self* self = static_cast<Unk_7652e0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_771780(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764740(self);
    }
    return Unk_7640e0(self);
}

// 0x7100765370
u32 Unk_765370(void* a0) {
    Unk_765370_Self* self = static_cast<Unk_765370_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_7718b0(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764840(self);
    }
    return Unk_7641d0(self);
}

// 0x7100765400
u32 Unk_765400(void* a0) {
    Unk_765400_Self* self = static_cast<Unk_765400_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_7719e0(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764940(self);
    }
    return Unk_7642c0(self);
}

// 0x7100765490
u32 Unk_765490(void* a0) {
    Unk_765490_Self* self = static_cast<Unk_765490_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_771b10(p0);
    }
    bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(p0));
    if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        return Unk_764a40(self);
    }
    return Unk_7643b0(self);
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

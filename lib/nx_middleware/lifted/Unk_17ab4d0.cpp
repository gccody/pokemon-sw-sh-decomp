// Scope: common
// ui2d: whether what a pane shows is not there yet.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17ab4d0_Flags4 {
    u8 _0[4];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Flags4, field_4, 0x4);

struct Unk_17ab4d0_Flags8 {
    u8 _0[8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Flags8, field_8, 0x8);

struct Unk_17ab4d0_Material {
    u8 _0[8];
    Unk_17ab4d0_Flags4* field_8;
    u8 _10[0x44];
    u8 field_54;
    u8 _55[3];
    Unk_17ab4d0_Flags8* field_58;
    u8 _60[0x30];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Material, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Material, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Material, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_Material, field_90, 0x90);

struct Unk_17ab4d0_T {
    u8 _0[0x58];
    u8 field_58;
    u8 _59;
    u8 field_5a;
    u8 _5b;
    u8 field_5c;
    u8 _5d[5];
    u8 field_62;
    u8 _63[0x45];
    u8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17ab4d0_T, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_T, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_T, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_T, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_17ab4d0_T, field_a8, 0xa8);

static inline Unk_17ab4d0_Material* Unk_17ab4d0_Get(const u8* data) {
    const u8* base = data + 0xc;
    u32 start = *reinterpret_cast<const u32*>(base + 4);
    u64 table = static_cast<u64>(start) + 4;
    s8 index = *reinterpret_cast<const s8*>(
        base + (*reinterpret_cast<const u32*>(base + table) + start) + 0xc);
    const u8* entry = base + (*reinterpret_cast<const u32*>(base + (table + index * 4)) + start);
    return *reinterpret_cast<Unk_17ab4d0_Material* const*>(entry + 8);
}

static inline bool Unk_17ab4d0_A(const Unk_17ab4d0_Material* m) {
    if (m->field_58 == nullptr)
        return false;
    if (!(m->field_58->field_8 & 0x20))
        return false;
    return m->field_90 == 0;
}

static inline bool Unk_17ab4d0_B(const Unk_17ab4d0_Material* m) {
    if (m->field_8 == nullptr)
        return false;
    if (!(m->field_8->field_4 & 2))
        return false;
    return m->field_54 == 0;
}

static inline bool Unk_17ab4d0_Is(const Unk_17ab4d0_T* self) {
    bool a = false;
    bool b = false;
    if (self->field_62 & 2) {
        const Unk_17ab4d0_Material* m = Unk_17ab4d0_Get(self->field_a8);
        a = Unk_17ab4d0_A(m);
        b = Unk_17ab4d0_B(m);
    }
    return a | b;
}

static inline bool Unk_17ab3f0_C(const Unk_17ab4d0_T* self) {
    if (!(self->field_58 & 1))
        return false;
    return self->field_5a != 0;
}

// 0x71017ab3f0: the same, or the pane itself is not
bool Unk_17ab3f0(void* a0) {
    const Unk_17ab4d0_T* self = static_cast<const Unk_17ab4d0_T*>(a0);
    bool c = Unk_17ab3f0_C(self);
    bool b = false;
    bool a = false;
    if (self->field_62 & 2) {
        const Unk_17ab4d0_Material* m = Unk_17ab4d0_Get(self->field_a8);
        a = Unk_17ab4d0_A(m);
        b = Unk_17ab4d0_B(m);
    }
    return c | (a || b);
}

// 0x71017ab4d0
bool Unk_17ab4d0(const Unk_17ab4d0_T* self) {
    return Unk_17ab4d0_Is(self);
}

static inline bool Unk_17ac9d0_Is(const Unk_17ab4d0_T* self) {
    bool c = Unk_17ab3f0_C(self);
    bool b = false;
    bool a = false;
    if (self->field_62 & 2) {
        const Unk_17ab4d0_Material* m = Unk_17ab4d0_Get(self->field_a8);
        a = Unk_17ab4d0_A(m);
        b = Unk_17ab4d0_B(m);
    }
    return c | (a || b);
}

static inline bool Unk_17ac9d0_Clear(u8* flags, u8 bit) {
    *flags &= ~bit;
    return true;
}

// 0x71017ac9d0: clears one of two bits of the flags, by bit 1 of field_58,
// unless Unk_17ab3f0's test holds; whether it did.
bool Unk_17ac9d0(void* a0) {
    Unk_17ab4d0_T* self = static_cast<Unk_17ab4d0_T*>(a0);
    if (Unk_17ac9d0_Is(self))
        return false;
    if (self->field_58 & 2)
        return Unk_17ac9d0_Clear(&self->field_58, 0x80);
    return Unk_17ac9d0_Clear(&self->field_5c, 0x10);
}

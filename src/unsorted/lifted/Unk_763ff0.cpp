// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_77f5f0_Self;
struct Unk_763ff0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763ff0_Self, field_98, 0x98);
struct Unk_7640e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7640e0_Self, field_98, 0x98);
struct Unk_7641d0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7641d0_Self, field_98, 0x98);
struct Unk_7642c0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7642c0_Self, field_98, 0x98);
struct Unk_7643b0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7643b0_Self, field_98, 0x98);
struct Unk_764640_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764640_Self, field_98, 0x98);
struct Unk_764740_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764740_Self, field_98, 0x98);
struct Unk_764840_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764840_Self, field_98, 0x98);
struct Unk_764940_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764940_Self, field_98, 0x98);
struct Unk_764a40_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764a40_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u16, u8, u32);
u32 Unk_7723b0(void*);
void Unk_76bc60(u32, u32);
u32 Unk_76bc80(u32);
u32 Unk_77fb20(Unk_77f5f0_Self*);
u32 Unk_7738d0(void*);
u32 Unk_772bd0(void*);
void Unk_77fdc0(u8, u16, u16, u16, u32);
u32 Unk_774910(void*);
u32 Unk_773a10(void*);
u32 Unk_772d10(void*);
void Unk_77fe40(u8, u16, u16, u16, u32);
u32 Unk_773b50(void*);
u32 Unk_772e50(void*);
void Unk_77fec0(u8, u16, u16, u16, u32);
u32 Unk_773c90(void*);
u32 Unk_772f90(void*);
void Unk_77ff40(u8, u16, u16, u16, u32);
u32 Unk_773dd0(void*);
u32 Unk_7730d0(void*);
void Unk_77ffc0(u8, u16, u16, u16, u32);
u32 Unk_773f10(u64);
void Unk_7800c0(u8, u16, u16, u16, u8, u32);
void Unk_780180(u8, u16, u16, u16, u8, u32);
void Unk_780200(u8, u16, u16, u16, u8, u32);
void Unk_7802c0(u8, u16, u16, u16, u8, u32);
void Unk_780340(u8, u16, u16, u16, u8, u32);

// 0x7100763ff0
void Unk_763ff0(void* a0) {
    Unk_763ff0_Self* self = static_cast<Unk_763ff0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(1);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 2)) {
        v1 = Unk_7738d0(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772bd0(self->field_98);
    Unk_77fdc0(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), Unk_774910(self->field_98));
}

// 0x71007640e0
void Unk_7640e0(void* a0) {
    Unk_7640e0_Self* self = static_cast<Unk_7640e0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(2);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 4)) {
        v1 = Unk_773a10(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772d10(self->field_98);
    Unk_77fe40(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), Unk_774910(self->field_98));
}

// 0x71007641d0
void Unk_7641d0(void* a0) {
    Unk_7641d0_Self* self = static_cast<Unk_7641d0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(4);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 8)) {
        v1 = Unk_773b50(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772e50(self->field_98);
    Unk_77fec0(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), Unk_774910(self->field_98));
}

// 0x71007642c0
void Unk_7642c0(void* a0) {
    Unk_7642c0_Self* self = static_cast<Unk_7642c0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(5);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 0x10)) {
        v1 = Unk_773c90(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772f90(self->field_98);
    Unk_77ff40(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), Unk_774910(self->field_98));
}

// 0x71007643b0
void Unk_7643b0(void* a0) {
    Unk_7643b0_Self* self = static_cast<Unk_7643b0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(3);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 0x20)) {
        v1 = Unk_773dd0(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_7730d0(self->field_98);
    Unk_77ffc0(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), Unk_774910(self->field_98));
}

// 0x7100764640
void Unk_764640(void* a0) {
    Unk_764640_Self* self = static_cast<Unk_764640_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(1);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 2)) {
        v1 = Unk_7738d0(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772bd0(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_7800c0(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6), Unk_774910(self->field_98));
}

// 0x7100764740
void Unk_764740(void* a0) {
    Unk_764740_Self* self = static_cast<Unk_764740_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(2);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 4)) {
        v1 = Unk_773a10(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772d10(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_780180(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6), Unk_774910(self->field_98));
}

// 0x7100764840
void Unk_764840(void* a0) {
    Unk_764840_Self* self = static_cast<Unk_764840_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(4);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 8)) {
        v1 = Unk_773b50(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772e50(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_780200(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6), Unk_774910(self->field_98));
}

// 0x7100764940
void Unk_764940(void* a0) {
    Unk_764940_Self* self = static_cast<Unk_764940_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(5);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 0x10)) {
        v1 = Unk_773c90(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772f90(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_7802c0(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6), Unk_774910(self->field_98));
}

// 0x7100764a40
void Unk_764a40(void* a0) {
    Unk_764a40_Self* self = static_cast<Unk_764a40_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(3);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 0x20)) {
        v1 = Unk_773dd0(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_7730d0(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_780340(static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6), Unk_774910(self->field_98));
}

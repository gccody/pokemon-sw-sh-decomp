// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_7636e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7636e0_Self, field_98, 0x98);
struct Unk_764bc0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764bc0_Self, field_98, 0x98);
struct Unk_765930_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765930_Self, field_98, 0x98);
struct Unk_7659e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7659e0_Self, field_98, 0x98);
struct Unk_766940_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766940_Self, field_98, 0x98);
struct Unk_766990_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766990_Self, field_98, 0x98);
struct Unk_7669e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7669e0_Self, field_98, 0x98);
void Unk_77a330(void*, u32);
void Unk_763930(void*, bool);
void Unk_77a480(void*, u8);
bool Unk_770ce0_check(const Unk_770ce0*);
u8 Unk_771d70(void*);
u32 Unk_764640(void*);
u32 Unk_763ff0(void*);
void Unk_778380(void*, u16);
void Unk_77a5d0(void*, u8);
u32 Unk_764740(void*);
u32 Unk_7640e0(void*);
void Unk_7784b0(void*, u16);
void Unk_77a720(void*, u8);
u32 Unk_764840(void*);
u32 Unk_7641d0(void*);
void Unk_7785e0(void*, u16);
void Unk_77a870(void*, u8);
u32 Unk_764940(void*);
u32 Unk_7642c0(void*);
void Unk_778710(void*, u16);
void Unk_77a9c0(void*, u8);
u32 Unk_764a40(void*);
u32 Unk_7643b0(void*);
void Unk_778840(void*, u16);
u32 Unk_771ff0(void*);
void Unk_76bc60(u32, u32);
u32 Unk_774690(void*);
bool Unk_76bc80(u32);
extern const u32 Unk_1f0c0d0[] __attribute__((visibility("hidden")));
u32 Unk_764c30(u64, u32);
void Unk_764df0(void*, u32, u32);
bool Unk_7651c0(void*);
bool Unk_765250(void*);
bool Unk_7652e0(void*);
bool Unk_765370(void*);
bool Unk_765400(void*);
bool Unk_765490(void*);
u32 Unk_771c40(void*);
u8 Unk_77fd10(u16, u8, u32);
u32 Unk_7723b0(void*);
void Unk_76bd60(u32, u32);
void Unk_76bdf0(u8);
void Unk_76bc90_call(u16);
void Unk_76bcb0_call(u16);
u8 Unk_76bef0_get();
u32 Unk_76bf00(u8);
bool Unk_76bcd0(u16);

// 0x71007636e0
void Unk_7636e0(void* a0, u32 a1, u32 a2) {
    Unk_7636e0_Self* self = static_cast<Unk_7636e0_Self*>(a0);
    u32 v0 = a2 < 0x1f ? a2 : 0x1f;
    switch (a1) {
        case 0:
            Unk_77a330(self->field_98, v0);
            Unk_763930(self, true);
            return;
        case 1: {
            Unk_77a480(self->field_98, static_cast<u8>(v0));
            bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v1;
            if (r0 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v1 = Unk_764640(self);
            } else {
                v1 = Unk_763ff0(self);
            }
            Unk_778380(self->field_98, static_cast<u16>(v1));
            return;
        }
        case 2: {
            Unk_77a5d0(self->field_98, static_cast<u8>(v0));
            bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v2;
            if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v2 = Unk_764740(self);
            } else {
                v2 = Unk_7640e0(self);
            }
            Unk_7784b0(self->field_98, static_cast<u16>(v2));
            return;
        }
        case 3: {
            Unk_77a720(self->field_98, static_cast<u8>(v0));
            bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v3;
            if (r2 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v3 = Unk_764840(self);
            } else {
                v3 = Unk_7641d0(self);
            }
            Unk_7785e0(self->field_98, static_cast<u16>(v3));
            return;
        }
        case 4: {
            Unk_77a870(self->field_98, static_cast<u8>(v0));
            bool r3 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v4;
            if (r3 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v4 = Unk_764940(self);
            } else {
                v4 = Unk_7642c0(self);
            }
            Unk_778710(self->field_98, static_cast<u16>(v4));
            return;
        }
        default:
            return;
        case 5: {
            Unk_77a9c0(self->field_98, static_cast<u8>(v0));
            bool r4 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v5;
            if (r4 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v5 = Unk_764a40(self);
            } else {
                v5 = Unk_7643b0(self);
            }
            Unk_778840(self->field_98, static_cast<u16>(v5));
            return;
        }
    }
}

// 0x7100764bc0
bool Unk_764bc0(void* a0, u32 a1) {
    Unk_764bc0_Self* self = static_cast<Unk_764bc0_Self*>(a0);
    if (a1 <= 5) {
        void* p0 = self->field_98;
        u32 v0 = Unk_1f0c0d0[static_cast<s32>(a1)];
        u32 r0 = Unk_771ff0(p0);
        Unk_76bc60(r0, Unk_774690(self->field_98));
        return Unk_76bc80(v0);
    }
    return false;
}

// 0x7100764da0
void Unk_764da0(void* a0, u32 a1, u32 a2) {
    u32 v0 = Unk_764c30(reinterpret_cast<u64>(a0), a1) + a2;
    Unk_764df0(a0, a1, v0 < 0xfc ? v0 : 0xfc);
}

// 0x7100765070
void Unk_765070(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_764c30(reinterpret_cast<u64>(a0), a1);
    Unk_764df0(a0, a1, (r0 < a2 ? a2 : r0) - a2);
}

// 0x7100765180
bool Unk_765180(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return Unk_7651c0(reinterpret_cast<void*>(a0));
        default:
            return false;
        case 1:
            return Unk_765250(reinterpret_cast<void*>(a0));
        case 2:
            return Unk_7652e0(reinterpret_cast<void*>(a0));
        case 3:
            return Unk_765370(reinterpret_cast<void*>(a0));
        case 4:
            return Unk_765400(reinterpret_cast<void*>(a0));
        case 5:
            return Unk_765490(reinterpret_cast<void*>(a0));
    }
}

// 0x7100765930
void Unk_765930(void* a0) {
    Unk_765930_Self* self = static_cast<Unk_765930_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_774690(self->field_98);
    bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r2) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r3 = Unk_771ff0(p0);
        u32 r4 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r3), static_cast<u8>(r4), Unk_7723b0(self->field_98));
    }
    Unk_76bd60(r0, r1);
    Unk_76bdf0(static_cast<u8>(v0));
}

// 0x71007659e0
void Unk_7659e0(void* a0) {
    Unk_7659e0_Self* self = static_cast<Unk_7659e0_Self*>(a0);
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
    u32 v1 = v0 + 1 >= 0x64 ? 0x64 : v0 + 1;
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bd60(r3, Unk_774690(self->field_98));
    Unk_76bdf0(static_cast<u8>(v1));
}

// 0x7100766940
void Unk_766940(void* a0, u32 a1) {
    Unk_766940_Self* self = static_cast<Unk_766940_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bc60(r0, Unk_774690(self->field_98));
    Unk_76bc90_call(static_cast<u16>(a1));
}

// 0x7100766990
void Unk_766990(void* a0, u32 a1) {
    Unk_766990_Self* self = static_cast<Unk_766990_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bc60(r0, Unk_774690(self->field_98));
    Unk_76bcb0_call(static_cast<u16>(a1));
}

// 0x71007669e0
bool Unk_7669e0(void* a0, u32 a1) {
    Unk_7669e0_Self* self = static_cast<Unk_7669e0_Self*>(a0);
    if (!Unk_76bef0_get()) {
        return false;
    }
    u32 v0 = 0;
    for (;;) {
        if (Unk_76bf00(static_cast<u8>(v0)) == a1) {
            break;
        }
        u32 v1 = v0 + 1;
        u32 v2 = static_cast<u8>(v1);
        if (v2 >= Unk_76bef0_get()) {
            return false;
        }
        v0 = v1;
    }
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    Unk_76bc60(r0, Unk_774690(p1));
    return Unk_76bcd0(static_cast<u8>(v0));
}

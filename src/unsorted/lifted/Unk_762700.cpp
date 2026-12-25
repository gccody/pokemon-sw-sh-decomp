// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_762700_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762700_Self, field_98, 0x98);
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
struct Unk_768120_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768120_Self, field_98, 0x98);
void Unk_779db0(void*, u8, u16);
void Unk_77a070(void*, u8, u8);
void Unk_779f10(void*, u8, u8);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u32, u32, u32);
u32 Unk_7723b0(void*);
void Unk_76be10(u32, u32);
u8 Unk_76beb0();
u16 Unk_76bec0_call(u16);
void Unk_766220(void*, u32);
u32 Unk_76bed0_call(u16);
u16 Unk_763f00(void*);
u16 Unk_763ff0(void*);
u16 Unk_7640e0(void*);
u16 Unk_7641d0(void*);
u16 Unk_7642c0(void*);
u16 Unk_7643b0(void*);
u16 Unk_764540(void*);
u16 Unk_764640(void*);
u16 Unk_764740(void*);
u16 Unk_764840(void*);
u16 Unk_764940(void*);
u16 Unk_764a40(void*);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771650(void*);
u8 Unk_771d70(void*);
u32 Unk_771780(void*);
u32 Unk_7718b0(void*);
u32 Unk_7719e0(void*);
u32 Unk_771b10(void*);
void Unk_778ac0(void*, u16);
void Unk_77b2f0(void*, u16);
bool Unk_774b90(void*);
bool Unk_774cd0(void*);
u32 Unk_780620(u32, u16, u8);
void Unk_77b6e0(void*, bool);
void Unk_77b830(void*, bool);
void Unk_77b980(void*, bool);
void Unk_7791e0(void*, u16);
u32 Unk_780520(u32, u16, u32);
u32 Unk_774550(void*);
void Unk_77b1a0(void*, u32);
bool Unk_774190(void*);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, bool);
void Unk_763a60(void*, bool);

// 0x7100762700
void Unk_762700(void* a0) {
    Unk_762700_Self* self = static_cast<Unk_762700_Self*>(a0);
    Unk_779db0(self->field_98, 0, 0);
    Unk_77a070(self->field_98, 0, 0);
    Unk_779f10(self->field_98, 0, 0);
    Unk_779db0(self->field_98, 1, 0);
    Unk_77a070(self->field_98, 1, 0);
    Unk_779f10(self->field_98, 1, 0);
    Unk_779db0(self->field_98, 2, 0);
    Unk_77a070(self->field_98, 2, 0);
    Unk_779f10(self->field_98, 2, 0);
    Unk_779db0(self->field_98, 3, 0);
    Unk_77a070(self->field_98, 3, 0);
    Unk_779f10(self->field_98, 3, 0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_774690(self->field_98);
    u32 r2 = Unk_771ff0(self->field_98);
    u32 r3 = Unk_774690(self->field_98);
    u8 r4 = Unk_77fd10(r2, r3, Unk_7723b0(self->field_98));
    Unk_76be10(r0, r1);
    if (!Unk_76beb0()) {
        return;
    }
    u32 v0 = 0;
    for (;;) {
        if (Unk_76bec0_call(static_cast<u16>(v0)) > r4) {
            break;
        }
        Unk_766220(self, Unk_76bed0_call(static_cast<u16>(v0)));
        u32 v1 = v0 + 1;
        if (v1 >= Unk_76beb0()) {
            return;
        }
        v0 = v1;
    }
}

// 0x7100763e60
u32 Unk_763e60(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return Unk_763f00(reinterpret_cast<void*>(a0));
        default:
            return 0;
        case 1:
            return Unk_763ff0(reinterpret_cast<void*>(a0));
        case 2:
            return Unk_7640e0(reinterpret_cast<void*>(a0));
        case 3:
            return Unk_7641d0(reinterpret_cast<void*>(a0));
        case 4:
            return Unk_7642c0(reinterpret_cast<void*>(a0));
        case 5:
            return Unk_7643b0(reinterpret_cast<void*>(a0));
    }
}

// 0x71007644a0
u32 Unk_7644a0(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return Unk_764540(reinterpret_cast<void*>(a0));
        default:
            return 0;
        case 1:
            return Unk_764640(reinterpret_cast<void*>(a0));
        case 2:
            return Unk_764740(reinterpret_cast<void*>(a0));
        case 3:
            return Unk_764840(reinterpret_cast<void*>(a0));
        case 4:
            return Unk_764940(reinterpret_cast<void*>(a0));
        case 5:
            return Unk_764a40(reinterpret_cast<void*>(a0));
    }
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

// 0x7100768120
void Unk_768120(void* a0, u32 a1, u32 a2) {
    Unk_768120_Self* self = static_cast<Unk_768120_Self*>(a0);
    void* p0 = self->field_98;
    if (Unk_771ff0(p0) == a1) {
        return;
    }
    void* p1 = self->field_98;
    Unk_778ac0(p1, static_cast<u16>(a1));
    void* p2 = self->field_98;
    Unk_77b2f0(p2, static_cast<u16>(a2));
    void* p3 = self->field_98;
    bool r0 = Unk_774b90(p3);
    void* p4 = self->field_98;
    bool r1 = Unk_774cd0(p4);
    u32 v0 = r1 ? 2 : r0;
    u32 r2 = Unk_780620(a1, a2, static_cast<u8>(v0));
    void* p5 = self->field_98;
    Unk_77b6e0(p5, v0 == 0);
    void* p6 = self->field_98;
    Unk_77b830(p6, v0 == 1);
    void* p7 = self->field_98;
    Unk_77b980(p7, r1);
    void* p8 = self->field_98;
    Unk_7791e0(p8, static_cast<u16>(r2));
    void* p9 = self->field_98;
    u32 r3 = Unk_780520(a1, a2, Unk_774550(p9));
    void* p10 = self->field_98;
    Unk_77b1a0(p10, r3);
    void* p11 = self->field_98;
    if (!Unk_774190(p11)) {
        void* p12 = self->field_98;
        u32 r4 = Unk_771ff0(p12);
        void* p13 = self->field_98;
        u32 l0[0x7];
        Unk_76ba80(reinterpret_cast<u64>(l0), r4, Unk_772950(p13));
        void* p14 = self->field_98;
        Unk_77bec0(p14, reinterpret_cast<u64>(l0));
        void* p15 = self->field_98;
        Unk_77adb0(p15, false);
    }
    Unk_763a60(self, true);
}

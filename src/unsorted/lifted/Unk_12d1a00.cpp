// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12d1a00_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12d1a00_Self, field_2b0, 0x2b0);
struct Unk_12d5920_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12d5920_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d5920_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d5920_Self_0, field_5cc, 0x5cc);
struct Unk_12d59b0_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12d59b0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d59b0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d59b0_Self_0, field_5cc, 0x5cc);
struct Unk_12d5a40_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x80];
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12d5a40_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d5a40_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d5a40_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12d5a40_Self_0, field_650, 0x650);
struct Unk_12d5ac0_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x80];
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12d5ac0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d5ac0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d5ac0_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12d5ac0_Self_0, field_650, 0x650);
struct Unk_12d5c00_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12d5c00_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d5c00_Self_0, field_5cc, 0x5cc);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_12d2440(void*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_12d31e0(void*);
u64 Unk_1500c40(u64);
bool Unk_12d2b30(void*);
extern const u32 Unk_1f31e1c[] __attribute__((visibility("hidden")));

// 0x71012d1a00
void Unk_12d1a00(void* a0, u32 a1) {
    Unk_12d1a00_Self* self = static_cast<Unk_12d1a00_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x8b2a39064cf9fdfc;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x71012d5920
u64 Unk_12d5920(void* a0) {
    Unk_12d5920_Self_0** self = static_cast<Unk_12d5920_Self_0**>(a0);
    Unk_12d5920_Self_0* p0 = *self;
    if (Unk_12d2440(p0)) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100), "anime_L_poke_name_00_arrow_up");
        Unk_12d31e0(p0);
        p0->field_5cc = 2;
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012d59b0
u64 Unk_12d59b0(void* a0) {
    Unk_12d59b0_Self_0** self = static_cast<Unk_12d59b0_Self_0**>(a0);
    Unk_12d59b0_Self_0* p0 = *self;
    if (Unk_12d2b30(p0)) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                   "anime_L_poke_name_00_arrow_down");
        Unk_12d31e0(p0);
        p0->field_5cc = 1;
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012d5a40
u64 Unk_12d5a40(void* a0) {
    Unk_12d5a40_Self_0** self = static_cast<Unk_12d5a40_Self_0**>(a0);
    Unk_12d5a40_Self_0* p0 = *self;
    if (p0->field_650 != 0) {
        p0->field_5cc = 4;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100), "anime_L_tab_left_00_key_select");
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012d5ac0
u64 Unk_12d5ac0(void* a0) {
    Unk_12d5ac0_Self_0** self = static_cast<Unk_12d5ac0_Self_0**>(a0);
    Unk_12d5ac0_Self_0* p0 = *self;
    if (p0->field_650 != 3) {
        p0->field_5cc = 3;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                   "anime_L_tab_right_00_key_select");
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012d5c00
u64 Unk_12d5c00(void* a0, u64 a1, void* a2) {
    Unk_12d5c00_Self_0** self = static_cast<Unk_12d5c00_Self_0**>(a0);
    s32* p2_ = static_cast<s32*>(a2);
    s32 v0 = *p2_;
    Unk_12d5c00_Self_0* p0 = *self;
    if (static_cast<u32>(v0) <= 2) {
        p0->field_5cc = Unk_1f31e1c[v0];
    }
    u64 v1 = p0->field_4c0;
    if (v1 != 0) {
        return Unk_1500c40(v1);
    }
    return v1;
}

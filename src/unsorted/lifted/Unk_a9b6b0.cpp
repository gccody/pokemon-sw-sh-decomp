// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_23c81e8 {
    bool Unk_a9b6b0();
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x18];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x14];
    u8 field_60c;
    u8 _60d[0x7];
    u32 field_614;
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
struct Unk_ab0c80_Self;
void Unk_ab0fa0(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_ab0c80(Unk_ab0c80_Self*, u32, bool);
bool Unk_ab16d0(Unk_ab0c80_Self*, u32, u32, u32);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_a97680(void*, void*, u32, bool);
void Unk_a9b370(void*, u32, bool);
void Unk_e833a0(Unk_23f4760*, const char*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a95550(void*, void*, bool);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);

// 0x7100a9b6b0
bool Unk_23c81e8::Unk_a9b6b0() {
    Unk_ab0fa0(static_cast<Unk_ab0c80_Self*>(field_5f0), 3, 2, 6);
    Unk_ab0c80(static_cast<Unk_ab0c80_Self*>(field_5f0), 3, false);
    Unk_ab0c80(static_cast<Unk_ab0c80_Self*>(field_5f0), 3, true);
    u32 v0 = field_618;
    u32 v1 = field_614;
    void* p0;
    if (v0 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 0)) {
        p0 = nullptr;
    } else {
        void* r0 = Unk_aac6b0_call(field_5e8, 1, v1, 0);
        p0 = r0;
    }
    Unk_a97680(this, p0, 0, false);
    void* p1;
    if (field_618 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 1)) {
        p1 = nullptr;
    } else {
        void* r1 = Unk_aac6b0_call(field_5e8, 1, v1, 1);
        p1 = r1;
    }
    Unk_a97680(this, p1, 1, false);
    void* p2;
    if (field_618 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 2)) {
        p2 = nullptr;
    } else {
        void* r2 = Unk_aac6b0_call(field_5e8, 1, v1, 2);
        p2 = r2;
    }
    Unk_a97680(this, p2, 2, false);
    void* p3;
    if (field_618 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 3)) {
        p3 = nullptr;
    } else {
        void* r3 = Unk_aac6b0_call(field_5e8, 1, v1, 3);
        p3 = r3;
    }
    Unk_a97680(this, p3, 3, false);
    void* p4;
    if (field_618 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 4)) {
        p4 = nullptr;
    } else {
        void* r4 = Unk_aac6b0_call(field_5e8, 1, v1, 4);
        p4 = r4;
    }
    Unk_a97680(this, p4, 4, false);
    void* p5;
    if (field_618 != 2 && Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(field_5f0), 1, v1, 5)) {
        p5 = nullptr;
    } else {
        void* r5 = Unk_aac6b0_call(field_5e8, 1, v1, 5);
        p5 = r5;
    }
    Unk_a97680(this, p5, 5, false);
    Unk_a9b370(this, v1, false);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(field_100), "anime_team_shift_reset");
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(field_100), "anime_L_header_team_00_arrow_reset");
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel")));
    if (field_60c != 0 && field_620 == 0) {
        Unk_a95550(this, &l0, false);
    }
    u32 v2 = field_5cc;
    if (v2 != 2) {
        if (v2 == 0) {
            Unk_a9bd60(this, &l0);
        } else {
            if (v2 != 1) {
                Unk_a9d070(this, &l0);
            } else {
                Unk_a9c4c0(this, &l0);
            }
        }
    } else {
        Unk_a9cb40(this, &l0);
    }
    return field_620 == 0;
}

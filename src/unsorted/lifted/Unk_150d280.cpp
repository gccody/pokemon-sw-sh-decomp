// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14d6890;
struct Unk_1509aa0;
struct Unk_765dd0;
struct Unk_e807f0;
struct Unk_eb8ea0;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_239a418_Type;
struct Unk_150d280_Self_68_60_10;
struct Unk_150d280_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_150d280_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_68_60, field_10, 0x10);
struct Unk_150d280_Self_68;
struct Unk_150d280_Self_88;
struct Unk_150d280_Self_90;
struct Unk_150d280_Self {
    u64 _0[0xd];
    Unk_150d280_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    void* field_80;
    Unk_150d280_Self_88* field_88;
    Unk_150d280_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_150d280_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_150d280_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_150d280_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_150d280_Self, field_90, 0x90);
struct Unk_150d280_Self_90_5f8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90_5f8, field_58, 0x58);
struct Unk_150d280_Self_68_60_10 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_68_60_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_68_60_10, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_68_60_10, field_10, 0x10);
struct Unk_150d280_Self_90_5d0;
struct Unk_150d280_Self_90_768;
struct Unk_150d280_Self_90 {
    u64 _0[0xba];
    Unk_150d280_Self_90_5d0* field_5d0;
    void* field_5d8;
    u8 _5e0[0x10];
    u32 field_5f0;
    u8 _5f4[0x4];
    Unk_150d280_Self_90_5f8* field_5f8;
    u32 field_600;
    u8 _604[0x4];
    void* field_608;
    u8 _610[0x158];
    Unk_150d280_Self_90_768* field_768;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90, field_768, 0x768);
struct Unk_150d280_Self_68 {
    u64 _0[0xc];
    Unk_150d280_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_68, field_60, 0x60);
struct Unk_150d280_Self_90_5d0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90_5d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90_5d0, field_10, 0x10);
struct Unk_150d280_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_88, field_5d8, 0x5d8);
struct Unk_150d280_Self_90_768 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_150d280_Self_90_768, field_140, 0x140);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_2446950 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
void Unk_e80580(u64, bool, bool);
void Unk_1509aa0_set(const Unk_1509aa0*);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
void Unk_1314fd0(void*, u32, u32);
void Unk_150d550(void*, u64);
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_7661c0(void*, u8);
void Unk_766860(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14d6840(void*);
bool Unk_14d6890_check(const Unk_14d6890*);
bool Unk_eb7830(void*);

// 0x710150d280
bool Unk_150d280(void* a0) {
    Unk_150d280_Self* self = static_cast<Unk_150d280_Self*>(a0);
    Unk_150d280_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_2446950::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    u32 v0 = self->field_7c;
    Unk_150d280_Self_68_60_10* p3 = p0->field_10;
    bool v2;
    switch (v0) {
        case 0: {
            bool r2 = Unk_eb6530(self->field_90);
            u32 v1 = Unk_eb7790(self->field_80);
            if (!r2 && v1 != 0) {
                Unk_e80580(reinterpret_cast<u64>(Unk_Get(self->field_90)), 1, true);
                Unk_1509aa0_set(reinterpret_cast<const Unk_1509aa0*>(self->field_90));
                self->field_7c = 1;
                v2 = false;
                break;
            }
            v2 = false;
            break;
        }
        case 1: {
            Unk_150d280_Self_90* p4 = self->field_90;
            u32 v3 = p4->field_600;
            if (v3 != 0) {
                if (v3 == 1) {
                    self->field_7c = 3;
                    p3->field_0 = 0;
                } else {
                    if (v3 == 2) {
                        self->field_7c = v3;
                        void* p5 = self->field_88->field_5d8;
                        Unk_150d280_Self_90_5d0* p6 = p4->field_5d0;
                        u32 v4;
                        if (p6->field_4 == 1) {
                            v4 = Unk_765dd0_call(static_cast<const Unk_765dd0*>(p6->field_10),
                                                 static_cast<u8>(p4->field_5f0));
                        } else {
                            u32 v5 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4) +
                                                            0x610)[p4->field_5f0];
                            v4 = v5;
                        }
                        Unk_1314fd0(p5, 0, v4);
                        Unk_150d550(self, 0x3d3ce346c4aa778c);
                        self->field_90->field_5f8->field_58_0 = false;
                    }
                }
                self->field_90->field_600 = 0;
                v2 = false;
                break;
            }
            v2 = false;
            break;
        }
        case 2: {
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                u32 r3 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88));
                if (r3 == 0) {
                    Unk_7661c0(p3->field_10, static_cast<u8>(self->field_90->field_5f0));
                    void* p7 = p3->field_10;
                    Unk_766860(p7);
                    Unk_150d280_Self_90* p8 = self->field_90;
                    Unk_150d280_Self_90_5d0* p9 = p8->field_5d0;
                    u32 v6;
                    if (p9->field_4 == 1) {
                        v6 = Unk_765dd0_call(static_cast<const Unk_765dd0*>(p9->field_10),
                                             static_cast<u8>(p8->field_5f0));
                    } else {
                        u32 v7 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p8) +
                                                        0x610)[p8->field_5f0];
                        v6 = v7;
                    }
                    p3->field_0 = 1;
                    p3->field_c = v6;
                    self->field_7c = 3;
                    v2 = false;
                    break;
                }
                if (r3 != 1) {
                    v2 = false;
                    break;
                }
                self->field_7c = 1;
                Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                v2 = false;
                break;
            }
            v2 = false;
            break;
        }
        case 3: {
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 1);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            Unk_150d280_Self_90* p10 = self->field_90;
            Unk_14e1a00(p10->field_5d8, false);
            Unk_14e1a30(reinterpret_cast<u64>(p10->field_5d8), false);
            Unk_14e1a00(self->field_90->field_608, false);
            self->field_90->field_5f8->field_58_0 = false;
            Unk_14d6840(self->field_90->field_768->field_140);
            self->field_7c = 4;
            v2 = false;
            break;
        }
        case 4: {
            u32 v8 = !Unk_eb6530(self->field_90);
            u32 v9 = Unk_14d6890_check(
                         static_cast<const Unk_14d6890*>(self->field_90->field_768->field_140)) &
                     v8;
            v2 = (v9 & Unk_eb7830(self->field_80)) != 0;
            break;
        }
        default: {
            v2 = false;
            break;
        }
    }
    return v2;
}

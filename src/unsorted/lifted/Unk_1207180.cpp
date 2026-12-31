// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace contents {
namespace pokecamp {
namespace pb {
struct CookingData;
}
}  // namespace pokecamp
}  // namespace contents
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_1207180_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct contents::pokecamp::pb::CookingData {
    CookingData();
    ~CookingData();
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x28];
};
PKMN_OFFSET_ASSERT(contents::pokecamp::pb::CookingData, field_14, 0x14);
struct Unk_1207180_Self_88;
struct Unk_1207180_Self {
    u64 _0[0x11];
    Unk_1207180_Self_88* field_88;
    u8 _90[0x40];
    u8 field_d0[0x8];
    u64 field_d8;
    u8 _e0[0x10];
    u8 field_f0[0xe0];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1207180_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1207180_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1207180_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1207180_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1207180_Self, field_1d0, 0x1d0);
struct Unk_1207180_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1207180_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1207180_Self_88, field_d0, 0xd0);
struct Unk_120d680_Self_350_0;
struct Unk_120d680_Self_350_8;
struct Unk_120d680_Self_350 {
    Unk_120d680_Self_350_0* field_0;
    Unk_Freer<Unk_120d680_Self_350_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_120d680_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_120d680_Self_350, field_8, 0x8);
struct Unk_120d680_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_120d680_Self {
    u64 _0[0x6a];
    Unk_120d680_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_120d680_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_120d680_Self, field_358, 0x358);
struct Unk_120d680_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_120d680_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_120d680_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120d680_Self_350_0, field_20, 0x20);
struct Unk_120dc20_Self_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120dc20_Self_0_88;
struct Unk_120dc20_Self_0 {
    u64 _0[0x11];
    Unk_120dc20_Self_0_88* field_88;
    u8 _90[0x40];
    u8 field_d0[0x8];
    u64 field_d8;
    u8 _e0[0x10];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_120dc20_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_120dc20_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120dc20_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_120dc20_Self_0, field_f0, 0xf0);
struct Unk_120dc20_Self_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120dc20_Self_0_88, field_48, 0x48);
s32 Unk_117a6c0(void*);
bool Unk_6d1070(void*);
bool Unk_12072c0(void*, const contents::pokecamp::pb::CookingData&, u16);
void Unk_12074a0(void*);

// 0x7101207180
void Unk_1207180(void* a0) {
    Unk_1207180_Self* self = static_cast<Unk_1207180_Self*>(a0);
    if (Unk_117a6c0(self->field_1d0) >= 2) {
        Unk_1207180_Self_88* p0 = self->field_88;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1207180_Self_88_48*>(&p0->field_48)->vf2();
        }
        bool r0 = Unk_6d1070(p0->field_d0);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1207180_Self_88_48*>(&p0->field_48)->vf3();
        }
        if (!r0) {
            return;
        }
        contents::pokecamp::pb::CookingData l0;
        l0.field_14 = 1;
        Unk_1207180_Self_88* p1 = self->field_88;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1207180_Self_88_48*>(&p1->field_48)->vf2();
        }
        bool r1 = Unk_12072c0(p1, l0, 1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1207180_Self_88_48*>(&p1->field_48)->vf3();
        }
        if (r1) {
            u64 v0 = self->field_d8;
            if (v0 != 0) {
                void* p2 = self->field_f0;
                memset(self->field_d0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v0)(p2);
            }
        }
        return;
    }
    u64 v1 = self->field_d8;
    if (v1 != 0) {
        void* p3 = self->field_f0;
        memset(self->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_12074a0(self);
}

// 0x710120d680
void Unk_120d680(Unk_120d680_Self* a0) {
    u64 v0 = a0->field_358;
    if (v0 == 0) {
        return;
    }
    Unk_120d680_Self_350* p0 = a0->field_350;
    Unk_120d680_Self_350* p1 = p0;
    Unk_120d680_Self_350* p4;
    do {
        for (;;) {
            Unk_120d680_Self_350_0* p2 = p1->field_0;
            u64 v1 = p2->field_0;
            bool r0 = reinterpret_cast<bool (*)(void*)>(v1)(p2->field_20);
            Unk_120d680_Self_350* p3 = a0->field_350;
            u64 v2 = a0->field_358;
            p4 = &p3[v2];
            if (!r0) {
                break;
            }
            Unk_120d680_Self_350* p12;
            if (p1 + 1 != p4) {
                Unk_120d680_Self_350* p5 = p1 + 1;
                Unk_120d680_Self_350* p6 = p1;
                do {
                    Unk_120d680_Self_350_0* p7 = p5->field_0;
                    Unk_120d680_Self_350_0* p8 = p6->field_0;
                    p5->field_0 = nullptr;
                    p6->field_0 = p7;
                    if (p8 != nullptr) {
                        u64 v3 = p8->field_8;
                        if (v3 != 0) {
                            void* p9 = p8->field_20;
                            memset(p8, 0, 0x20);
                            reinterpret_cast<void (*)(void*)>(v3)(p9);
                        }
                        Unk_120d680_Self_350_8* p10 = p6->field_8.field_0;
                        u64 v4 = p6->field_8.field_8;
                        u64 v5 = p6->field_8.field_10;
                        p10->vf3(p8, v4, v5);
                    }
                    p6->field_8 = p5->field_8;
                    p5 = p5 + 1;
                    p6 = p6 + 1;
                } while (p4 != p5);
                Unk_120d680_Self_350* p11 = a0->field_350;
                u64 v6 = a0->field_358;
                p12 = &p11[v6];
            } else {
                p12 = p1 + 1;
            }
            Unk_120d680_Self_350_0* p13 = p12[-1].field_0;
            p12[-1].field_0 = nullptr;
            if (p13 != nullptr) {
                u64 v7 = p13->field_8;
                if (v7 != 0) {
                    void* p14 = p13->field_20;
                    memset(p13, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v7)(p14);
                }
                Unk_120d680_Self_350_8* p15 = p12[-1].field_8.field_0;
                u64 v8 = p12[-1].field_8.field_8;
                u64 v9 = p12[-1].field_8.field_10;
                p15->vf3(p13, v8, v9);
            }
            u64 v10 = a0->field_358;
            Unk_120d680_Self_350* p16 = a0->field_350;
            a0->field_358 = v10 - 1;
            if (&p16[v10 - 1] == p1) {
                return;
            }
        }
        p1 = p1 + 1;
    } while (p4 != p1);
}

// 0x710120dc20
void Unk_120dc20(void* a0) {
    Unk_120dc20_Self_0** self = static_cast<Unk_120dc20_Self_0**>(a0);
    Unk_120dc20_Self_0* p0 = *self;
    contents::pokecamp::pb::CookingData l0;
    l0.field_14 = 3;
    Unk_120dc20_Self_0_88* p1 = p0->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_120dc20_Self_0_88_48*>(&p1->field_48)->vf2();
    }
    bool r0 = Unk_12072c0(p1, l0, 3);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_120dc20_Self_0_88_48*>(&p1->field_48)->vf3();
    }
    if (r0) {
        u64 v0 = p0->field_d8;
        if (v0 != 0) {
            void* p2 = p0->field_f0;
            memset(p0->field_d0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
    }
}

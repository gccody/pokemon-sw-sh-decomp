// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_14d9790_Self_a8;
struct Unk_14d9790_Self_180;
struct Unk_14d9790_Self {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x10];
    u64 field_78;
    u8 _80[0x28];
    Unk_14d9790_Self_a8* field_a8;
    void* field_b0;
    u8 _b8[0x38];
    u8 field_f0[0x6c];
    u8 field_15c;
    u8 _15d[0x3];
    u32 field_160;
    u32 field_164;
    u32 field_168;
    u8 _16c[0x14];
    Unk_14d9790_Self_180* field_180;
    u8 _188[0x10];
    u8 field_198;
};
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self, field_198, 0x198);
struct Unk_14d9790_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, f32);
};
struct Unk_14d9790_Self_a8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d9790_Self_a8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d9790_Self_a8_2e0;
struct Unk_14d9790_Self_a8_2e8;
struct Unk_14d9790_Self_a8 {
    u64 _0[0x5c];
    Unk_14d9790_Self_a8_2e0* field_2e0;
    Unk_14d9790_Self_a8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d9790_Self_a8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d9790_Self_a8, field_2e8, 0x2e8);
struct Unk_14d9790_Self_a8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d9790_Self_a8_2e0, field_48, 0x48);
struct Unk_14d9790_Self_a8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d9790_Self_a8_2e8, field_48, 0x48);
struct Unk_14d9980_Self;
void Unk_14d9980(Unk_14d9980_Self*, u32);
void Unk_14d9aa0(void*);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x71014d9790
void Unk_14d9790(u64 a0, u32 a1, u32 a2, u32 a3, bool a4) {
    Unk_14d9980(reinterpret_cast<Unk_14d9980_Self*>(a0), a1);
    reinterpret_cast<Unk_14d9790_Self*>(a0)->field_160 = a2;
    reinterpret_cast<Unk_14d9790_Self*>(a0)->field_168 = a1;
    reinterpret_cast<Unk_14d9790_Self*>(a0)->field_164 = a3;
    if (reinterpret_cast<Unk_14d9790_Self*>(a0)->field_198 != 0 && a4) {
        Unk_14d9aa0(reinterpret_cast<void*>(a0));
    }
    Unk_14d9790_Self_a8* p0 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8;
    if (a1 == 0xb) {
        u64 l0;
        {
            l0 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_60;
            Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&l0));
            u64 v0 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_60;
            Unk_14d9790_Self_a8* p1 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8;
            l0 = v0;
            Unk_14ab440(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(&l0),
                        static_cast<f32>(reinterpret_cast<Unk_14d9790_Self*>(a0)->field_15c));
            if (reinterpret_cast<Unk_14d9790_Self*>(a0)->field_15c != 0) {
                Unk_14d9790_Self_a8_2e0* p2 =
                    reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8->field_2e0;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_14d9790_Self_a8_2e0_48*>(&p2->field_48)->vf2();
                }
                Unk_1315b90(p2, 0, a3, 7, 0, 1);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_14d9790_Self_a8_2e0_48*>(&p2->field_48)->vf3();
                }
                Unk_14d9790_Self_a8* p3 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8;
                Unk_14d9790_Self_a8_2e8* p4 = p3->field_2e8;
                void* p5 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_f0;
                void* p6 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_b0;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_14d9790_Self_a8_2e8_48*>(&p4->field_48)->vf2();
                }
                Unk_67d450(static_cast<Unk_239a418*>(p6), static_cast<u64*>(p5),
                           reinterpret_cast<Unk_239a418*>(p4));
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_14d9790_Self_a8_2e8_48*>(&p4->field_48)->vf3();
                }
                Unk_14d9790_Self_a8* p7 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8;
                l0 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_78;
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p7), reinterpret_cast<u64>(&l0),
                            0xa);
                return;
            }
        }
        reinterpret_cast<Unk_14d9790_Self*>(a0)->field_180->vf5(0x64, 1e+02f);
    } else {
        u64 l1;
        l1 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_60;
        Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&l1));
        Unk_14d9790_Self_a8* p8 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_a8;
        l1 = reinterpret_cast<Unk_14d9790_Self*>(a0)->field_60;
        Unk_14ab440(reinterpret_cast<u64>(p8), reinterpret_cast<u64>(&l1), 0.0f);
        reinterpret_cast<Unk_14d9790_Self*>(a0)->field_180->vf5(0x64, static_cast<f32>(a2));
    }
}

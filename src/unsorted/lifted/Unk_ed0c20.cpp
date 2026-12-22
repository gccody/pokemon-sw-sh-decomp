// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ed0c20_Self_100;
struct Unk_ed0c20_Self_118;
struct Unk_ed0c20_Self {
    u64 _0[0x20];
    Unk_ed0c20_Self_100* field_100;
    u8 _108[0x10];
    Unk_ed0c20_Self_118* field_118;
    u8 _120[0x98];
    void* field_1b8;
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self, field_1c0, 0x1c0);
struct Unk_ed0c20_S0 {
    u64 _0[0x6];
    float32x4_t field_30;
    u8 _40[0xf0];
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S0, field_30, 0x30);
struct Unk_ed0c20_S2 {
    u64 _0[0x37];
    void* field_1b8;
    u8 _1c0[0x28];
    void* field_1e8;
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S2, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed0c20_S2, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_ed0c20_S2, field_1f0, 0x1f0);
struct Unk_ed0c20_S6 {
    u64 _0[0x8];
    float32x4_t field_40;
    u8 _50[0xe0];
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S6, field_40, 0x40);
struct Unk_ed0c20_S9 {
    u64 _0[0xa];
    float32x4_t field_50;
    u8 _60[0xd0];
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S9, field_50, 0x50);
struct Unk_ed0c20_S3;
struct Unk_ed0c20_S1 {
    u64 _0[0x24];
    Unk_ed0c20_S2* field_120;
    Unk_ed0c20_S3* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ed0c20_S1, field_128, 0x128);
struct Unk_ed0c20_Self_100_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self_100_350, field_1b8, 0x1b8);
struct Unk_ed0c20_Self_118_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self_118_350, field_1b8, 0x1b8);
struct Unk_ed0c20_S4 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S4, field_c8, 0xc8);
struct Unk_ed0c20_S7 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S7, field_c8, 0xc8);
struct Unk_ed0c20_S10 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S10, field_c8, 0xc8);
struct Unk_ed0c20_Self_118 {
    u64 _0[0x6a];
    Unk_ed0c20_Self_118_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self_118, field_350, 0x350);
struct Unk_ed0c20_S3 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S3, field_40, 0x40);
struct Unk_ed0c20_S5 {
    u64 _0[0x25];
    Unk_ed0c20_S4* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S5, field_128, 0x128);
struct Unk_ed0c20_S8 {
    u64 _0[0x25];
    Unk_ed0c20_S7* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S8, field_128, 0x128);
struct Unk_ed0c20_S11 {
    u64 _0[0x25];
    Unk_ed0c20_S10* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_S11, field_128, 0x128);
struct Unk_ed0c20_Self_100 {
    u64 _0[0x6a];
    Unk_ed0c20_Self_100_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_ed0c20_Self_100, field_350, 0x350);
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);

// 0x7100ed0c20
void Unk_ed0c20(void* a0) {
    Unk_ed0c20_Self* self = static_cast<Unk_ed0c20_Self*>(a0);
    Unk_ed0c20_Self_118* p0 = self->field_118;
    if (p0 == nullptr) {
        return;
    }
    Unk_ed0c20_Self_100* p1 = self->field_100;
    if (p1 == nullptr) {
        return;
    }
    void* p2 = self->field_1b8;
    void* p3 = self->field_1c0;
    if (p2 == p3) {
        return;
    }
    Unk_ed0c20_Self_118_350* p4 = p0->field_350;
    Unk_ed0c20_Self_100_350* p5 = p1->field_350;
    void* p6 = p2;
    u64 v0 = 0;
    Unk_ed0c20_Self_100_350* p7 = p5;
    void* p8 = p3;
    do {
        s16 v1 = static_cast<s16*>(p6)[v0];
        void* p9;
        void* p10;
        Unk_ed0c20_Self_100_350* p11;
        if (v1 < 0) {
            p9 = p6;
            p10 = p8;
            p11 = p7;
        } else {
            void* p12 = p7->field_1b8;
            void* p13 = p4->field_1b8;
            u64 v2 = v0 * 0x130;
            void* p14 = static_cast<u8*>(p12) + v2;
            void* p15 = static_cast<Unk_Stride<0x130>*>(p13) + v1;
            if (p14 != nullptr && p15 != nullptr) {
                Unk_ed0c20_S0* p16 = &static_cast<Unk_ed0c20_S0*>(p13)[v1];
                float32x4_t v3 = p16->field_30;
                Unk_ed0c20_S1* p17 = &static_cast<Unk_ed0c20_S1*>(p12)[v0];
                float32x4_t l0;
                l0 = v3;
                Unk_ed0c20_S2* p18 = p17->field_120;
                Unk_ed0c20_S3* p19 = p17->field_128;
                s32 v4 = p19->field_40;
                void* p20 = p18->field_1b8;
                Unk_65cd50_set(
                    reinterpret_cast<Unk_65cd50*>(
                        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p20) + v4) + 0x30),
                    reinterpret_cast<const Unk_65cd50_arg1*>(&l0));
                void* p21 = p18->field_1e8;
                void* p22 = p18->field_1f0;
                if (p22 != p21) {
                    void* p23 = p18->field_1b8;
                    Unk_ed0c20_S4* p24 = static_cast<Unk_ed0c20_S5*>(p23)[v4].field_128;
                    void* p25 = p21;
                    u64 v5 = 0;
                    void* p28;
                    do {
                        void* p26 = p24->field_c8;
                        u64 v6 = v5 << 2;
                        u64 v7 = v5 + 1;
                        u32 v8 = *reinterpret_cast<u32*>(static_cast<u8*>(p26) + v6);
                        u32 v9 = *reinterpret_cast<u32*>(static_cast<u8*>(p25) + v6);
                        *reinterpret_cast<u32*>(static_cast<u8*>(p25) + v6) = v9 | v8;
                        void* p27 = p18->field_1e8;
                        p28 = p18->field_1f0;
                        p25 = p27;
                        v5 = v7;
                    } while (v5 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p28) -
                                                                    reinterpret_cast<u64>(p25)) >>
                                                   2));
                }
                float32x4_t v10 = static_cast<Unk_ed0c20_S6*>(p13)[v1].field_40;
                l0 = v10;
                Unk_ed0c20_S2* p29 = p17->field_120;
                Unk_ed0c20_S3* p30 = p17->field_128;
                s32 v11 = p30->field_40;
                void* p31 = p29->field_1b8;
                Unk_65cd70_set(
                    reinterpret_cast<Unk_65cd70*>(
                        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p31) + v11) + 0x30),
                    reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
                void* p32 = p29->field_1e8;
                void* p33 = p29->field_1f0;
                if (p33 != p32) {
                    void* p34 = p29->field_1b8;
                    Unk_ed0c20_S7* p35 = static_cast<Unk_ed0c20_S8*>(p34)[v11].field_128;
                    void* p36 = p32;
                    u64 v12 = 0;
                    void* p39;
                    do {
                        void* p37 = p35->field_c8;
                        u64 v13 = v12 << 2;
                        u64 v14 = v12 + 1;
                        u32 v15 = *reinterpret_cast<u32*>(static_cast<u8*>(p37) + v13);
                        u32 v16 = *reinterpret_cast<u32*>(static_cast<u8*>(p36) + v13);
                        *reinterpret_cast<u32*>(static_cast<u8*>(p36) + v13) = v16 | v15;
                        void* p38 = p29->field_1e8;
                        p39 = p29->field_1f0;
                        p36 = p38;
                        v12 = v14;
                    } while (v12 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p39) -
                                                                     reinterpret_cast<u64>(p36)) >>
                                                    2));
                }
                float32x4_t v17 = static_cast<Unk_ed0c20_S9*>(p13)[v1].field_50;
                l0 = v17;
                Unk_ed0c20_S2* p40 = p17->field_120;
                Unk_ed0c20_S3* p41 = p17->field_128;
                s32 v18 = p41->field_40;
                void* p42 = p40->field_1b8;
                Unk_65cd90_set(
                    reinterpret_cast<Unk_65cd90*>(
                        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p42) + v18) + 0x30),
                    reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
                void* p43 = p40->field_1e8;
                void* p44 = p40->field_1f0;
                if (p44 != p43) {
                    void* p45 = p40->field_1b8;
                    Unk_ed0c20_S10* p46 = static_cast<Unk_ed0c20_S11*>(p45)[v18].field_128;
                    void* p47 = p43;
                    u64 v19 = 0;
                    void* p50;
                    do {
                        void* p48 = p46->field_c8;
                        u64 v20 = v19 << 2;
                        u64 v21 = v19 + 1;
                        u32 v22 = *reinterpret_cast<u32*>(static_cast<u8*>(p48) + v20);
                        u32 v23 = *reinterpret_cast<u32*>(static_cast<u8*>(p47) + v20);
                        *reinterpret_cast<u32*>(static_cast<u8*>(p47) + v20) = v23 | v22;
                        void* p49 = p40->field_1e8;
                        p50 = p40->field_1f0;
                        p47 = p49;
                        v19 = v21;
                    } while (v19 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p50) -
                                                                     reinterpret_cast<u64>(p47)) >>
                                                    2));
                }
                void* p51 = self->field_1b8;
                void* p52 = self->field_1c0;
                p9 = p51;
                p10 = p52;
                p11 = p5;
            } else {
                p9 = p6;
                p10 = p8;
                p11 = p7;
            }
        }
        p6 = p9;
        v0 = v0 + 1;
        p7 = p11;
        p8 = p10;
    } while (static_cast<u64>(
                 static_cast<s64>(reinterpret_cast<u64>(p8) - reinterpret_cast<u64>(p6)) >> 1) >
             v0);
}

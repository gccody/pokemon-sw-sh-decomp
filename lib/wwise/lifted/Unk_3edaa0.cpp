// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3edaa0_Self_70;
struct Unk_3edaa0_Self_18_0;
struct Unk_3edaa0_Self {
    Unk_3edaa0_Self_70** field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    Unk_3edaa0_Self_18_0** field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
    u8 _2c[0x44];
    Unk_3edaa0_Self_70* field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self, field_78, 0x78);
struct Unk_3edaa0_Self_70 {
    Unk_3edaa0_Self_70* field_0;
    u8 _8[0x38];
    Unk_3edaa0_Self_70* field_40;
    u8 _48[0x19b8];
    Unk_3edaa0_Self_70* field_1a00;
    u32 field_1a08;
    u8 _1a0c[0x4];
    Unk_3edaa0_Self_70* field_1a10;
};
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_70, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_70, field_1a00, 0x1a00);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_70, field_1a08, 0x1a08);
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_70, field_1a10, 0x1a10);
struct Unk_3edaa0_Self_18_0 {
    u64 _0[0x8];
    Unk_3edaa0_Self_18_0* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3edaa0_Self_18_0, field_40, 0x40);
void Unk_3e8340(void*);
void Unk_3047c0(s32, void*);
void Unk_3ed5e0(void*, void*);
extern s32 Unk_2385820;

// 0x71003edaa0
void Unk_3edaa0(void* a0) {
    Unk_3edaa0_Self* self = static_cast<Unk_3edaa0_Self*>(a0);
    u32 v0;
    Unk_3edaa0_Self_70** p0;
    Unk_3edaa0_Self_70* p1;
    Unk_3edaa0_Self_70* p2;
    u32 v1;
    u32 v2;
    u32 v3;
    Unk_3edaa0_Self_70* p3;
    u32 v4;
    u32 v5;
    Unk_3edaa0_Self_70* p4;
    Unk_3edaa0_Self_70* p5;
    u32 v6;
    u32 v7;
    Unk_3edaa0_Self_70* p6;
    u32 v8;
    Unk_3edaa0_Self_70** p7;
    Unk_3edaa0_Self_70* p8;
    Unk_3edaa0_Self_70** p9;
    u32 v9;
    Unk_3edaa0_Self_70* p10;
    Unk_3edaa0_Self_70* p11;
    Unk_3edaa0_Self_70* p12;
    Unk_3edaa0_Self_70* p13;
    Unk_3edaa0_Self_70* p14;
    Unk_3edaa0_Self_70* p15;
    u32 v10;
    u32 v11;
    Unk_3edaa0_Self_70* p16;
    Unk_3edaa0_Self_70* p17;
    s32 v12;
    u32 v13;
    Unk_3edaa0_Self_18_0** p18;
    Unk_3edaa0_Self_18_0* p19;
    Unk_3edaa0_Self_18_0* p20;
    u32 v14;
    u32 v15;
    u32 v16;
    Unk_3edaa0_Self_18_0* p21;
    Unk_3edaa0_Self_18_0* p22;
    u32 v17;
    u32 v18;
    Unk_3edaa0_Self_18_0* p23;
    u32 v19;
    u32 v20;
    Unk_3edaa0_Self_18_0* p24;
    u32 v21;
    Unk_3edaa0_Self_18_0** p25;
    Unk_3edaa0_Self_18_0* p26;
    Unk_3edaa0_Self_18_0** p27;
    u32 v22;
    v0 = self->field_8;
    if (v0 != 0) {
        p0 = self->field_0;
        p1 = *p0;
        if (p1 != nullptr) {
            p2 = p1;
            v1 = 0;
        } else {
            v2 = 0;
            do {
                v3 = v2 + 1;
                if (v3 >= v0) {
                    goto label0;
                }
                p3 = reinterpret_cast<Unk_3edaa0_Self_70*>(reinterpret_cast<u64*>(p0)[v3]);
                p2 = p3;
                v1 = v3;
                v2 = v3;
            } while (p3 == nullptr);
        }
        p4 = p2;
        v4 = v1;
        v5 = v1;
        do {
            p5 = p4->field_40;
            if (p5 == nullptr) {
                v6 = self->field_8;
                v7 = v4 + 1;
                do {
                    if (v7 >= v6) {
                        p6 = nullptr;
                        v8 = v7;
                        break;
                    }
                    p7 = self->field_0;
                    p8 = reinterpret_cast<Unk_3edaa0_Self_70*>(reinterpret_cast<u64*>(p7)[v7]);
                    p6 = p8;
                    v8 = v7;
                    v7 = v7 + 1;
                } while (p8 == nullptr);
            } else {
                p6 = p5;
                v8 = v5;
            }
            reinterpret_cast<u64*>(self->field_0)[v4] = reinterpret_cast<u64>(p5);
            p9 = self->field_0;
            v9 = self->field_10;
            self->field_10 = v9 - 1;
            Unk_3e8340(p4);
            p10 = self->field_70;
            p11 = p10;
            p12 = nullptr;
            for (;;) {
                if (p11 == nullptr) {
                    p13 = nullptr;
                    break;
                }
                if (p11 <= p4 && reinterpret_cast<u64>(p11) + 0x1a00 > reinterpret_cast<u64>(p4)) {
                    p13 = p11;
                    break;
                }
                p14 = p11->field_1a00;
                p12 = p11;
                p11 = p14;
            }
            p15 = p13->field_1a10;
            if (p15 != nullptr) {
                p4->field_0 = p15;
                p13->field_1a10 = p4;
            } else {
                p13->field_1a10 = p4;
                p4->field_0 = nullptr;
            }
            v10 = p13->field_1a08;
            v11 = v10 + 1;
            p13->field_1a08 = v11;
            if (v11 == 0x40) {
                p16 = reinterpret_cast<Unk_3edaa0_Self_70*>(&self->field_70)->field_0;
                p17 = p13->field_1a00;
                (p16 == p13 ? reinterpret_cast<Unk_3edaa0_Self_70*>(&self->field_70) : reinterpret_cast<Unk_3edaa0_Self_70*>(&p12->field_1a00))->field_0 = p17;
                v12 = Unk_2385820;
                Unk_3047c0(v12, p13);
            }
            p4 = p6;
            v4 = v8;
            v5 = v8;
        } while (p4 != nullptr);
    }
    label0:;
    v13 = self->field_20;
    if (v13 != 0) {
        p18 = self->field_18;
        p19 = *p18;
        if (p19 != nullptr) {
            p20 = p19;
            v14 = 0;
        } else {
            v15 = 0;
            do {
                v16 = v15 + 1;
                if (v16 >= v13) {
                    return;
                }
                p21 = reinterpret_cast<Unk_3edaa0_Self_18_0*>(reinterpret_cast<u64*>(p18)[v16]);
                p20 = p21;
                v14 = v16;
                v15 = v16;
            } while (p21 == nullptr);
        }
        p22 = p20;
        v17 = v14;
        v18 = v14;
        do {
            p23 = p22->field_40;
            if (p23 == nullptr) {
                v19 = self->field_20;
                v20 = v17 + 1;
                do {
                    if (v20 >= v19) {
                        p24 = nullptr;
                        v21 = v20;
                        break;
                    }
                    p25 = self->field_18;
                    p26 = reinterpret_cast<Unk_3edaa0_Self_18_0*>(reinterpret_cast<u64*>(p25)[v20]);
                    p24 = p26;
                    v21 = v20;
                    v20 = v20 + 1;
                } while (p26 == nullptr);
            } else {
                p24 = p23;
                v21 = v18;
            }
            p27 = self->field_18;
            reinterpret_cast<u64*>(p27)[v17] = reinterpret_cast<u64>(p23);
            v22 = self->field_28;
            self->field_28 = v22 - 1;
            Unk_3ed5e0(self->field_78, p22);
            p22 = p24;
            v17 = v21;
            v18 = v21;
        } while (p22 != nullptr);
    }
}

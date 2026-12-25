// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_1386a80_Data;
struct Unk_1389190_T;
struct Unk_b1ab60_Local5728 {
    u16 field_0;
    u8 _2[0xa];
    u32 field_c;
    u8 _10[0x10];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0xc];
    u32 field_34;
    u8 field_38[0x10];
    u64 field_48;
    u8 field_50[0x818];
    s64 field_868;
    u8 _870[0x230c];
    u8 field_2b7c[0x8];
    u32 field_2b84;
    u8 _2b88[0x10];
    u32 field_2b98;
    u8 _2b9c[0x10];
    u32 field_2bac;
    u8 _2bb0[0x10];
    u64 field_2bc0;
    u8 field_2bc8[0x818];
    u64 field_33e0;
    u8 _33e8[0x2310];
};
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2b7c, 0x2b7c);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2b84, 0x2b84);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2b98, 0x2b98);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2bac, 0x2bac);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2bc0, 0x2bc0);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_2bc8, 0x2bc8);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Local5728, field_33e0, 0x33e0);
struct Unk_b1ab60_Self {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x3];
    u32 field_dc;
    u8 field_e0;
    u8 _e1[0x3];
    u32 field_e4;
    u8 _e8[0x11a0];
    u8 field_1288;
    u8 _1289[0x3];
    u32 field_128c;
    u8 field_1290;
    u8 _1291[0x3];
    u32 field_1294;
    u8 _1298[0x150];
    u8 field_13e8;
    u8 _13e9[0x7];
    u32 field_13f0;
    u8 _13f4[0x84c];
    u8 field_1c40;
    u8 _1c41[0x7];
    u32 field_1c48;
};
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_1288, 0x1288);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_128c, 0x128c);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_1290, 0x1290);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_1294, 0x1294);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_13e8, 0x13e8);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_13f0, 0x13f0);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_1c40, 0x1c40);
PKMN_OFFSET_ASSERT(Unk_b1ab60_Self, field_1c48, 0x1c48);
struct Unk_b1ab60_S2 {
    u32 _0[0xd];
    u8 field_34;
    u8 _35[0x2f];
    u8 field_64;
    u8 _65[0x2f];
    u8 field_94;
    u8 _95[0x2f];
    u8 field_c4;
    u8 _c5[0x2f];
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_b1ab60_S2, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S2, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S2, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S2, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S2, field_f4, 0xf4);
struct Unk_b1ab60_S1 {
    u64 _0[0x2d];
    u8 field_168;
    u8 _169[0x2f];
    u8 field_198;
    u8 _199[0x2f];
    u8 field_1c8;
    u8 _1c9[0x2f];
    u8 field_1f8;
    u8 _1f9[0x2f];
    u8 field_228;
};
PKMN_OFFSET_ASSERT(Unk_b1ab60_S1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S1, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S1, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_b1ab60_S1, field_228, 0x228);
struct Unk_b1ab60_S0 {
    u64 _0[0x4d];
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386a80(Unk_1386a80_Data*);
void Unk_1386fc0(Unk_1389190_T*);

// 0x7100b1ab60
bool Unk_b1ab60(void* a0) {
    Unk_b1ab60_Self* self = static_cast<Unk_b1ab60_Self*>(a0);
    Unk_b1ab60_Local5728 l0;
    l0.field_0 = 0;
    memset(&l0.field_c, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    void* p0 = l0.field_50;
    memset(l0.field_38, 0, 0x10);
    memset(l0.field_28, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x20) = 0;
    l0.field_48 = 0x100000001;
    memset(l0.field_2b7c, 0, 0x18);
    memset(&l0.field_2b98, 0, 0x28);
    memset(p0, 0, 0x2b2a);
    void* p1 = l0.field_2bc8;
    l0.field_2bc0 = 0x100000001;
    memset(p1, 0, 0x2b29);
    Unk_1386a80(reinterpret_cast<Unk_1386a80_Data*>(&l0));
    Unk_b1ab60_S0 l1;
    memset(&l1, 0, 0x268);
    Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&l1));
    if (self->field_13e8 != 0) {
        if (self->field_13f0 == l0.field_20) {
            if (self->field_1c40 != 0) {
                if (self->field_1c48 == l0.field_2b98) {
                    if (self->field_d8 != 0) {
                        return true;
                    }
                    u32 v0 = self->field_e0 != 0;
                    return v0 != 0;
                }
            }
            u32 v1 = l0.field_2b98;
            if (v1 != 0 && l0.field_33e0 == 0x644 &&
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x2bc4) == 3) {
                u32 v2 = l0.field_2bac - 1;
                if (v2 <= 0x2f) {
                    Unk_b1ab60_S1* p2 = reinterpret_cast<Unk_b1ab60_S1*>(
                        reinterpret_cast<u8*>(&l1) + static_cast<u64>(v2));
                    if (p2->field_168 == 1 && p2->field_198 == 1 && p2->field_1c8 == 1 &&
                        p2->field_1f8 == 1 && p2->field_228 == 1) {
                        self->field_e4 = v1;
                        self->field_e0 = 1;
                        self->field_1294 = l0.field_2b84;
                        self->field_1290 = 1;
                    }
                }
            }
            if (self->field_d8 != 0) {
                return true;
            }
            u32 v3 = self->field_e0 != 0;
            return v3 != 0;
        }
    }
    u32 v4 = l0.field_20;
    if (l0.field_868 == 0x644 && v4 != 0 &&
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4c) == 3) {
        u32 v5 = l0.field_34 - 1;
        if (v5 <= 0x2f) {
            Unk_b1ab60_S2* p3 =
                reinterpret_cast<Unk_b1ab60_S2*>(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v5));
            if (p3->field_34 == 1 && p3->field_64 == 1 && p3->field_94 == 1 && p3->field_c4 == 1 &&
                p3->field_f4 == 1) {
                self->field_dc = v4;
                self->field_d8 = 1;
                self->field_128c = l0.field_c;
                self->field_1288 = 1;
            }
        }
    }
    if (self->field_1c40 != 0) {
        if (self->field_1c48 == l0.field_2b98) {
            if (self->field_d8 != 0) {
                return true;
            }
            u32 v6 = self->field_e0 != 0;
            return v6 != 0;
        }
    }
    u32 v7 = l0.field_2b98;
    if (v7 != 0 && l0.field_33e0 == 0x644 &&
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x2bc4) == 3) {
        u32 v8 = l0.field_2bac - 1;
        if (v8 <= 0x2f) {
            Unk_b1ab60_S1* p4 =
                reinterpret_cast<Unk_b1ab60_S1*>(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v8));
            if (p4->field_168 == 1 && p4->field_198 == 1 && p4->field_1c8 == 1 &&
                p4->field_1f8 == 1 && p4->field_228 == 1) {
                self->field_e4 = v7;
                self->field_e0 = 1;
                self->field_1294 = l0.field_2b84;
                self->field_1290 = 1;
            }
        }
    }
    if (self->field_d8 != 0) {
        return true;
    }
    u32 v9 = self->field_e0 != 0;
    return v9 != 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_59a250;
struct Unk_5b9220_Motion;
struct Unk_23cfd98 {
    void Unk_b49d80();
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x88];
    u64 field_a0;
    u8 _a8[0x18];
    u32 field_c0;
    u8 _c4[0x84];
    u8 field_148;
    u8 _149[0x4b];
    u32 field_194;
    u8 field_198;
    u8 _199[0x3];
    u32 field_19c;
    u32 field_1a0;
    u32 field_1a4;
    f32 field_1a8;
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1ac, 0x1ac);
struct Unk_b49d80_Local30 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_b49d80_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b49d80_Local30, field_4, 0x4);
bool Unk_b4a460(void*);
u32 Unk_59a250_get(const Unk_59a250*);
u64 Unk_59a930(void*, void*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
u32 Unk_b49f40(void*);
void Unk_b4a070(void*);
bool Unk_b4a260(void*);
extern f32 Unk_1f230bc;

// 0x7100b49d80
void Unk_23cfd98::Unk_b49d80() {
    u32 v0 = field_1a0;
    if (v0 != 2) {
        if (v0 == 0) {
            u8 v1 = field_198;
            if (v1 != 0 && Unk_b4a460(this)) {
                u8 v2 = field_148;
                if (v2 == 0 && field_c0 != 0) {
                    void* p0 = field_10;
                    u32 r0 = Unk_59a250_get(static_cast<const Unk_59a250*>(p0));
                    u32 v3 = field_194;
                    if (r0 > v3) {
                        void* p1 = field_10;
                        u64 l1;
                        Unk_b49d80_Local30 l0;
                        l0.field_0 = 1;
                        l0.field_4 = v3;
                        l1 = Unk_59a930(p1, &l0);
                        u64 v4 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l1));
                        u64 v5 = field_a0;
                        if (v4 == v5) {
                            u32 r1 = Unk_b49f40(this);
                            if (r1 != 0) {
                                Unk_b4a070(this);
                                u32 v6 = field_1a0;
                                if (v6 == r1) {
                                    return;
                                }
                                field_1a0 = r1;
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a4) = 0;
                                field_1ac = 0;
                                return;
                            }
                            f32 v7 = Unk_1f230bc;
                            f32 v8 = 1.0f / v7;
                            f32 v9 = field_1a8;
                            field_1a8 = v9 + v8;
                            return;
                        }
                    }
                    memset(&field_19c, 0, 0x10);
                    return;
                }
                u32 r2 = Unk_b49f40(this);
                if (r2 != 0) {
                    Unk_b4a070(this);
                    u32 v10 = field_1a0;
                    if (v10 == r2) {
                        return;
                    }
                    field_1a0 = r2;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a4) = 0;
                    field_1ac = 0;
                    return;
                }
                f32 v11 = Unk_1f230bc;
                f32 v12 = 1.0f / v11;
                f32 v13 = field_1a8;
                field_1a8 = v13 + v12;
                return;
            }
            memset(&field_19c, 0, 0x10);
            return;
        }
        if (v0 != 1) {
            return;
        }
    } else {
        u32 v14 = field_1a4;
        if (v14 == 0) {
            if (Unk_b4a260(this)) {
                return;
            }
            u8 v15 = field_198;
            if (v15 != 0 && Unk_b4a460(this)) {
                Unk_b4a070(this);
                u32 v16 = field_1a4;
                field_1a4 = v16 + 1;
                field_1ac = 0;
                return;
            }
            u32 v17 = field_1a0;
            field_19c = v17;
            if (v17 == 0) {
                return;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a0) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a8) = 0;
            return;
        }
        if (v14 != 1) {
            return;
        }
    }
    if (Unk_b4a260(this)) {
        return;
    }
    u32 v18 = field_1a0;
    field_19c = v18;
    if (v18 == 0) {
        return;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a8) = 0;
}

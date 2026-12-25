// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eef950_Set;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_ef7d30_Arg1_0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ef7d30_Arg1_0, field_4, 0x4);
struct Unk_ef7d30_Self_8_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self_8_5d0_1f8, field_58, 0x58);
struct Unk_ef7d30_Self_8;
struct Unk_ef7d30_Self {
    u32* field_0;
    Unk_ef7d30_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self, field_8, 0x8);
struct Unk_ef7d30_Self_8_5d0 {
    u64 _0[0x3f];
    Unk_ef7d30_Self_8_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self_8_5d0, field_1f8, 0x1f8);
struct Unk_ef7d30_Self_8 {
    u64 _0[0xba];
    Unk_ef7d30_Self_8_5d0* field_5d0;
    u8 _5d8[0x88];
    u64 field_660[8];
};
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self_8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef7d30_Self_8, field_660, 0x660);
struct Unk_239a418_Type;
struct Unk_efae60_Self_68_60_1a8;
struct Unk_efae60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u32* field_10;
    u8 _18[0x190];
    Unk_efae60_Self_68_60_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_efae60_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_efae60_Self_68_60, field_1a8, 0x1a8);
struct Unk_efae60_Self_68 {
    u64 _0[0xc];
    Unk_efae60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efae60_Self_68, field_60, 0x60);
struct Unk_efae60_Self_68_60_1a8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_efae60_Self_68_60_1a8, field_58, 0x58);
struct Unk_efae60_Self {
    u64 _0[0xd];
    Unk_efae60_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_efae60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_efae60_Self, field_78, 0x78);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23f8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_ef04d0_Names;
u64 Unk_ef04d0(u32, const Unk_ef04d0_Names*);
u8 Unk_eefa60(s32, u8);
u8 Unk_eefa10(s32, u8);
u32 Unk_eefba0(u8, s32, u8);
bool Unk_eef950(const Unk_eef950_Set*, s32);
u64 Unk_ef4300(void*, u32);
u64 Unk_ef42c0(void*, u32);

// 0x7100ef7d30
bool Unk_ef7d30(void* a0, void* a1) {
    Unk_ef7d30_Self* self = static_cast<Unk_ef7d30_Self*>(a0);
    Unk_ef7d30_Arg1_0** p1_ = static_cast<Unk_ef7d30_Arg1_0**>(a1);
    Unk_ef7d30_Arg1_0* p0 = *p1_;
    u32* p1 = self->field_0;
    u32 v0 = *p1;
    u32 v1 = p0->field_4;
    if (v1 != v0) {
        return false;
    }
    Unk_ef7d30_Self_8* p2 = self->field_8;
    u64 r0 = Unk_ef04d0(3, reinterpret_cast<const Unk_ef04d0_Names*>(p0));
    Unk_ef7d30_Self_8_5d0* p3 = p2->field_5d0;
    Unk_ef7d30_Self_8_5d0_1f8* p4 = p3->field_1f8;
    u8 v2 = p4->field_58;
    u64 v3 = p2->field_660[Unk_eefa60(3, v2)];
    if (r0 != v3) {
        return false;
    }
    u64 r1 = Unk_ef04d0(4, reinterpret_cast<const Unk_ef04d0_Names*>(p0));
    Unk_ef7d30_Self_8_5d0* p5 = p2->field_5d0;
    Unk_ef7d30_Self_8_5d0_1f8* p6 = p5->field_1f8;
    u8 v4 = p6->field_58;
    u64 v5 = p2->field_660[Unk_eefa60(4, v4)];
    return r1 == v5;
}

// 0x7100efae60
u32 Unk_efae60(void* a0) {
    Unk_efae60_Self* self = static_cast<Unk_efae60_Self*>(a0);
    Unk_efae60_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23f8f98::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    u8 v0 = p0->field_1a8->field_58;
    u32 v12;
    u32 v13;
    if (static_cast<bool>(Unk_eefa10(*p0->field_10, v0))) {
        u32 v1 = 0;
        u32 v3 = 0;
        u32 v2 = 0;
        u32 v5;
        u32 v6;
        for (;;) {
            u32 r2 = Unk_eefba0(static_cast<u8>(v1), *p0->field_10, v0);
            if (Unk_eef950(reinterpret_cast<const Unk_eef950_Set*>(p0->field_10), r2)) {
                u32 v4 = v3 + 1;
                if (r2 == 1) {
                    u64 r3 = Unk_ef4300(self->field_78, 1);
                    u64 r4 = Unk_ef42c0(self->field_78, 1);
                    if (r3 == 0xd009f2ab0d98b2d7 || r4 == 0xd009f2ab0d98b2d7) {
                        v5 = (r4 != 0xd009f2ab0d98b2d7 ^ r3 != 0xd009f2ab0d98b2d7) == 0 ? v3 : v4;
                        v6 = v2 + (r4 != 0xd009f2ab0d98b2d7 ^ r3 != 0xd009f2ab0d98b2d7);
                        u32 v7 = v1 + 1;
                        u32 v8 = static_cast<u8>(v7);
                        if (v8 >= Unk_eefa10(*p0->field_10, v0)) {
                            break;
                        }
                        v1 = v7;
                        v2 = v6;
                        v3 = v5;
                        continue;
                    }
                }
                u64 r5 = Unk_ef42c0(self->field_78, r2);
                v5 = v4;
                v6 = r5 != Unk_ef4300(self->field_78, r2) ? v2 + 1 : v2;
            } else {
                v5 = v3;
                v6 = v2;
            }
            u32 v9 = v1 + 1;
            u32 v10 = static_cast<u8>(v9);
            if (v10 >= Unk_eefa10(*p0->field_10, v0)) {
                break;
            }
            v1 = v9;
            v2 = v6;
            v3 = v5;
        }
        u32 v11 = Unk_Flag<0, 0xff>(v6);
        v12 = v11 == static_cast<u8>(v5);
        v13 = v11;
    } else {
        v13 = 0;
    }
    if (v13 == 0) {
        return 1;
    }
    u32 v14 = v12 << 1;
    return v14;
}

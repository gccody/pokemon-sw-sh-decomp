// Scope: common
#include <types.h>
struct Unk_NodeKey;
struct Unk_3a4ca0_Self_8;
struct Unk_NodeC {
    void c_vf0(u32, Unk_NodeKey*, void*, f32, f32);
    u64 _0[0x1];
    Unk_3a4ca0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_NodeC, field_8, 0x8);
struct Unk_3a4ca0_Self_8_10_30_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32, f32, f32);
};
struct Unk_3a4ca0_Arg3 {
    virtual bool vf0(void*);
};
struct Unk_3a4ca0_Self_8_10_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32, f32, f32);
};
struct Unk_3a4ca0_Arg2 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Arg2, field_28, 0x28);
struct Unk_3a4ca0_Self_8_10_30 {
    u64 field_0;
    Unk_3a4ca0_Self_8_10_30_8* field_8;
    u8 _10[0x30];
};
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8_10_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8_10_30, field_8, 0x8);
struct Unk_3a4ca0_Self_8_10_38_ {
    Unk_3a4ca0_Self_8_10_38* field_0;
    u8 _8[0x38];
};
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8_10_38_, field_0, 0x0);
struct Unk_3a4ca0_Self_8_10;
struct Unk_3a4ca0_Self_8 {
    u64 _0[0x1];
    u64 field_8;
    Unk_3a4ca0_Self_8_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8, field_18, 0x18);
struct Unk_3a4ca0_Self_8_10 {
    u64 _0[0x6];
    u64 field_30;
    Unk_3a4ca0_Self_8_10_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3a4ca0_Self_8_10, field_38, 0x38);
void Unk_3a50a0(void*, u32, void*, void*, f32, f32);
struct Unk_3babc0_Key;
void Unk_3a4eb0(void*, u32, const Unk_3babc0_Key&, f32, f32);

// 0x71003a4ca0
void Unk_NodeC::c_vf0(u32 a0, Unk_NodeKey* a1, void* a2, f32 a3, f32 a4) {
    Unk_3a4ca0_Arg2* p2_ = reinterpret_cast<Unk_3a4ca0_Arg2*>(a1);
    Unk_3a4ca0_Arg3* p3_ = static_cast<Unk_3a4ca0_Arg3*>(a2);
    if (p2_->field_0 != 0 || p2_->field_8 != 0 || p2_->field_10 != 0 || p2_->field_18 != 0xff || p2_->field_20 != 0xff) {
        if (p3_ != nullptr) {
            Unk_3a50a0(this, a0, p2_, p3_, a3, a4);
            return;
        }
    } else {
        if (p2_->field_28 == 0) {
            u64 v0 = static_cast<u64>(1) << static_cast<u64>(a0);
            Unk_3a4ca0_Self_8* p0 = field_8;
            u64 v1 = p0->field_8;
            Unk_3a4ca0_Self_8_10* p1 = p0->field_10;
            u32 v2 = p0->field_18;
            u64 v3 = v1 & v0;
            if (p3_ != nullptr) {
                if (v3 != 0) {
                    Unk_3a4ca0_Self_8_10* p2 = &p1[v2];
                    if (p1 == p2) {
                        return;
                    }
                    Unk_3a4ca0_Self_8_10* p3 = p1;
                    do {
                        if (!p3_->vf0(p3)) {
                            p3->field_38->vf2(a0, a3, a4);
                        }
                        p3 = p3 + 1;
                    } while (p3 != p2);
                    return;
                }
                Unk_3a4ca0_Self_8_10* p4 = &p1[v2];
                if (p1 == p4) {
                    return;
                }
                Unk_3a4ca0_Self_8_10* p5 = p1;
                do {
                    if ((p5->field_30 & v0) != 0 && !p3_->vf0(p5)) {
                        p5->field_38->vf2(a0, a3, a4);
                    }
                    p5 = p5 + 1;
                } while (p5 != p4);
                return;
            }
            if (v3 != 0) {
                Unk_3a4ca0_Self_8_10* p6 = &p1[v2];
                if (p1 == p6)
                    return;
                Unk_3a4ca0_Self_8_10* p7 = p1;
                do {
                    p7->field_38->vf2(a0, a3, a4);
                    p7 = p7 + 1;
                } while (p7 != p6);
                return;
            }
            Unk_3a4ca0_Self_8_10* p8 = &p1[v2];
            if (p1 == p8)
                return;
            Unk_3a4ca0_Self_8_10* p9 = p1;
            do {
                if ((p9->field_30 & v0) != 0)
                    p9->field_38->vf2(a0, a3, a4);
                p9 = p9 + 1;
            } while (p9 != p8);
            return;
        }
        if (p3_ != nullptr) {
            Unk_3a50a0(this, a0, p2_, p3_, a3, a4);
            return;
        }
    }
    Unk_3a4eb0(this, a0, reinterpret_cast<const Unk_3babc0_Key&>(*a1), a3, a4);
}

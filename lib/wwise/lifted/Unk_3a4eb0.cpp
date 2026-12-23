// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a4140_Result_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32, f64, f64);
};
struct Unk_3a4eb0_Arg2 {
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
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Arg2, field_28, 0x28);
struct Unk_3a4140_Result {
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
    u64 field_30;
    Unk_3a4140_Result_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3a4140_Result, field_38, 0x38);
struct Unk_3a4eb0_Self_8;
struct Unk_3a4eb0_Self {
    u64 _0[0x1];
    Unk_3a4eb0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Self, field_8, 0x8);
struct Unk_3a4eb0_Self_8 {
    u64 _0[0x1];
    u64 field_8;
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4eb0_Self_8, field_18, 0x18);
struct Unk_3a50a0_Arg3 {
    virtual bool vf0(void*);
};
struct Unk_3a50a0_Arg2 {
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
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Arg2, field_28, 0x28);
struct Unk_3a50a0_Self_8;
struct Unk_3a50a0_Self {
    u64 _0[0x1];
    Unk_3a50a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a50a0_Self, field_8, 0x8);
struct Unk_3a50a0_Self_8 {
    u64 _0[0x1];
    u64 field_8;
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a50a0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a50a0_Self_8, field_18, 0x18);
Unk_3a4140_Result* Unk_3a4140(void*, void*);

// 0x71003a4eb0
void Unk_3a4eb0(void* a0, u32 a1, f64 a2, f64 a3, void* a4) {
    Unk_3a4eb0_Self* self = static_cast<Unk_3a4eb0_Self*>(a0);
    Unk_3a4eb0_Arg2* p2_ = static_cast<Unk_3a4eb0_Arg2*>(a4);
    u64 v0 = static_cast<u64>(1) << static_cast<u64>(a1);
    Unk_3a4eb0_Self_8* p0 = self->field_8;
    u64 v1 = p0->field_8 & v0;
    Unk_3a4140_Result* r0 = Unk_3a4140(&p0->field_10, p2_);
    Unk_3a4eb0_Self_8* p1 = self->field_8;
    Unk_3a4140_Result* p2 = &static_cast<Unk_3a4140_Result*>(p1->field_10)[p1->field_18];
    if (v1 != 0) {
        Unk_3a4140_Result* p3 = r0;
        for (;;) {
            if (p2 == p3) {
                return;
            }
            u64 v2 = p2_->field_0;
            if (v2 != 0 && p3->field_0 != v2) {
                break;
            }
            u32 v3 = p2_->field_8;
            if (v3 != 0 && p3->field_8 != v3) {
                return;
            }
            u32 v4 = p2_->field_10;
            if (v4 != 0 && p3->field_10 != v4) {
                return;
            }
            u8 v5 = p2_->field_18;
            if (v5 != 0xff && p3->field_18 != v5) {
                return;
            }
            u8 v6 = p2_->field_20;
            if (v6 != 0xff && p3->field_20 != v6) {
                return;
            }
            u64 v7 = p2_->field_28;
            if (v7 != 0 && p3->field_28 != v7) {
                return;
            }
            p3->field_38->vf2(a1, a2, a3);
            p3 = p3 + 1;
        }
        return;
    }
    Unk_3a4140_Result* p4 = r0;
    for (;;) {
        if (p2 == p4) {
            return;
        }
        u64 v8 = p2_->field_0;
        if (v8 != 0 && p4->field_0 != v8) {
            break;
        }
        u32 v9 = p2_->field_8;
        if (v9 != 0 && p4->field_8 != v9) {
            return;
        }
        u32 v10 = p2_->field_10;
        if (v10 != 0 && p4->field_10 != v10) {
            return;
        }
        u8 v11 = p2_->field_18;
        if (v11 != 0xff && p4->field_18 != v11) {
            return;
        }
        u8 v12 = p2_->field_20;
        if (v12 != 0xff && p4->field_20 != v12) {
            return;
        }
        u64 v13 = p2_->field_28;
        if (v13 != 0 && p4->field_28 != v13) {
            return;
        }
        if ((p4->field_30 & v0) != 0) {
            p4->field_38->vf2(a1, a2, a3);
            p4 = p4 + 1;
        } else {
            p4 = p4 + 1;
        }
    }
}

// 0x71003a50a0
void Unk_3a50a0(void* a0, u32 a1, void* a2, void* a3, f64 a4, f64 a5) {
    Unk_3a50a0_Self* self = static_cast<Unk_3a50a0_Self*>(a0);
    Unk_3a50a0_Arg2* p2_ = static_cast<Unk_3a50a0_Arg2*>(a2);
    Unk_3a50a0_Arg3* p3_ = static_cast<Unk_3a50a0_Arg3*>(a3);
    u64 v0 = static_cast<u64>(1) << static_cast<u64>(a1);
    Unk_3a50a0_Self_8* p0 = self->field_8;
    u64 v1 = p0->field_8 & v0;
    Unk_3a4140_Result* r0 = Unk_3a4140(&p0->field_10, p2_);
    Unk_3a50a0_Self_8* p1 = self->field_8;
    Unk_3a4140_Result* p2 = &static_cast<Unk_3a4140_Result*>(p1->field_10)[p1->field_18];
    if (v1 != 0) {
        Unk_3a4140_Result* p3 = r0;
        for (;;) {
            if (p2 == p3) {
                return;
            }
            u64 v2 = p2_->field_0;
            if (v2 != 0 && p3->field_0 != v2) {
                break;
            }
            u32 v3 = p2_->field_8;
            if (v3 != 0 && p3->field_8 != v3) {
                return;
            }
            u32 v4 = p2_->field_10;
            if (v4 != 0 && p3->field_10 != v4) {
                return;
            }
            u8 v5 = p2_->field_18;
            if (v5 != 0xff && p3->field_18 != v5) {
                return;
            }
            u8 v6 = p2_->field_20;
            if (v6 != 0xff && p3->field_20 != v6) {
                return;
            }
            u64 v7 = p2_->field_28;
            if (v7 != 0 && p3->field_28 != v7) {
                return;
            }
            if (!p3_->vf0(p3)) {
                p3->field_38->vf2(a1, a4, a5);
                p3 = p3 + 1;
            } else {
                p3 = p3 + 1;
            }
        }
        return;
    }
    Unk_3a4140_Result* p4 = r0;
    for (;;) {
        if (p2 == p4) {
            return;
        }
        u64 v8 = p2_->field_0;
        if (v8 != 0 && p4->field_0 != v8) {
            break;
        }
        u32 v9 = p2_->field_8;
        if (v9 != 0 && p4->field_8 != v9) {
            return;
        }
        u32 v10 = p2_->field_10;
        if (v10 != 0 && p4->field_10 != v10) {
            return;
        }
        u8 v11 = p2_->field_18;
        if (v11 != 0xff && p4->field_18 != v11) {
            return;
        }
        u8 v12 = p2_->field_20;
        if (v12 != 0xff && p4->field_20 != v12) {
            return;
        }
        u64 v13 = p2_->field_28;
        if (v13 != 0 && p4->field_28 != v13) {
            return;
        }
        if ((p4->field_30 & v0) != 0 && !p3_->vf0(p4)) {
            p4->field_38->vf2(a1, a4, a5);
            p4 = p4 + 1;
        } else {
            p4 = p4 + 1;
        }
    }
}

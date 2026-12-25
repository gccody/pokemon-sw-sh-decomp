// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_179da90_Arg1;
struct Unk_179d8f0_Local50_8_10_Links {
    Unk_179d8f0_Local50_8_10_Links* field_0;
    Unk_179d8f0_Local50_8_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179d8f0_Local50_8_10_Links, 0x10);
template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179d8f0_Local50_8 {
    u64 field_0;
    u64 field_8;
    Unk_179d8f0_Local50_8_10_Links field_10;
    u64 field_20;
    bool field_28;
    u8 _29[0x47];
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    u64 field_a0;
    void* field_a8;
    void* field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u64 field_d0;
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8, field_d8, 0xd8);
struct Unk_179d8f0_Self;
struct Unk_179d8f0_Local60 {
    u64 field_0;
    Unk_179d8f0_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local60, field_8, 0x8);
struct Unk_179d8f0_Local50 {
    u32 field_0;
    u8 _4[0x4];
    Unk_179d8f0_Local50_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50, field_8, 0x8);
struct Unk_179d8f0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Self, field_18, 0x18);
struct Unk_179d8f0_Arg1 {
    u64 _0[0x23];
    void* field_118;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Arg1, field_118, 0x118);
struct Unk_179d8f0_Arg3 {
    s32 field_0;
    u8 _4[0x4];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Arg3, field_10, 0x10);
struct Unk_179d8f0_Local50_8_10 {
    Unk_179d8f0_Local50_8_10_Links field_0;
    u8 _10[0x8];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d8f0_Local50_8_10, field_18, 0x18);
struct Unk_17aa9f0_Result {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result, field_8, 0x8);
struct Unk_179d8f0_S0 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179d8f0_S0, field_1c, 0x1c);
Unk_17aa9f0_Result* Unk_17aa9f0(void*, u32);
void Unk_179da90(void*, Unk_179da90_Arg1*, void*);
void Unk_17aaa70(void*, u32, void*, u32);
struct Unk_17b48f0_Model;
void Unk_1796bd0(Unk_17b48f0_Model*, void*, f32);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;

// 0x710179d8f0
void Unk_179d8f0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_179d8f0_Self* self = static_cast<Unk_179d8f0_Self*>(a0);
    Unk_179d8f0_Arg1* p1_ = static_cast<Unk_179d8f0_Arg1*>(a1);
    Unk_179d8f0_Arg3* p3_ = static_cast<Unk_179d8f0_Arg3*>(a3);
    Unk_179d8f0_Local50 l1;
    Unk_179d8f0_Local60 l0;
    Unk_17aa9f0_Result* r0;
    u64 v0;
    u64 v1;
    Unk_179d8f0_Local50_8* r1;
    void* p0;
    Unk_179d8f0_Local50_8_10* p1;
    Unk_179d8f0_Local50_8_10* p2;
    s32 v2;
    void* p3;
    void* p4;
    void* p5;
    s64 v3;
    u64 v4;
    u8 v5;
    s64 v6;
    Unk_179d8f0_Local50_8_10* p6;
    r0 = Unk_17aa9f0(self->field_18, 0x13);
    if (r0 != nullptr) {
        v0 = r0->field_8;
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        return;
    }
    r1 = reinterpret_cast<Unk_179d8f0_Local50_8* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 4, Unk_27fd798);
    if (r1 != nullptr) {
        r1->field_0 = 0;
        r1->field_8 = 0;
        r1->field_10.field_0 = &r1->field_10;
        r1->field_10.field_8 = &r1->field_10;
        r1->field_20 = 0;
        r1->field_28 = false;
        r1->field_70 = 0;
        r1->field_78 = 0;
        r1->field_80 = &r1->field_80;
        r1->field_88 = &r1->field_80;
        r1->field_90 = &r1->field_90;
        r1->field_98 = &r1->field_90;
        r1->field_a0 = 0;
        r1->field_a8 = &r1->field_a8;
        r1->field_b0 = &r1->field_a8;
        r1->field_b8 = 0;
        r1->field_c8 = 0;
        r1->field_d0 = 0;
        r1->field_d8 = false;
    }
    l0.field_0 = a2;
    l0.field_8 = self;
    Unk_179da90(&l0, reinterpret_cast<Unk_179da90_Arg1*>(r1), p1_->field_118);
    p0 = self->field_18;
    l1.field_0 = 0x13;
    l1.field_8 = r1;
    Unk_17aaa70(p0, 0x13, &l1, 0x10);
    if (p3_ == nullptr) {
        return;
    }
    p1 = reinterpret_cast<Unk_179d8f0_Local50_8_10*>(r1->field_10.field_8);
    if (&r1->field_10 == &p1->field_0) {
        return;
    }
    p2 = p1;
    do {
        v2 = p3_->field_0;
        if (v2 >= 1) {
            p4 = p2->field_18;
            p3 = p3_->field_8;
            p5 = p3;
            v3 = 0;
            for (;;) {
                label0:;
                if (!Unk_Equal<0x18>(reinterpret_cast<const char*>(p4), reinterpret_cast<const char*>(p5))) {
                    if (v3 + 1 >= v2) {
                        break;
                    }
                    p5 = static_cast<u8*>(p5) + 0x28;
                    v3 = v3 + 1;
                    goto label0;
                }
                v6 = v3 & 0xffffffff;
                if (static_cast<Unk_Stride<0x28>*>(p3) + v6 != nullptr) {
                    Unk_1796bd0(reinterpret_cast<Unk_17b48f0_Model*>(r1), p4, *reinterpret_cast<f32*>(static_cast<u64>(Unk_Get(static_cast<Unk_179d8f0_S0*>(p3)[v6].field_1c)) + static_cast<u8*>(p3_->field_10)));
                    break;
                }
                break;
            }
        }
        p6 = reinterpret_cast<Unk_179d8f0_Local50_8_10*>(p2->field_0.field_8);
        p2 = p6;
    } while (&r1->field_10 != &p2->field_0);
}

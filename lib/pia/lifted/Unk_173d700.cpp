// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace pead { struct Heap; }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_17162d0_Result;
struct Unk_173d6d0 {
    Unk_17162d0_Result* Unk_173d700(u32);
};
struct Unk_17450d0_S2 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x4];
    u8 field_16;
    u8 _17[0x1];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17450d0_S2, field_16, 0x16);
struct Unk_17450d0_S0 {
    u8 _0[0x17];
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S0, field_17, 0x17);
struct Unk_17450d0_S5 {
    void* field_0;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x2];
    u16 field_12;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17450d0_S5, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17450d0_S5, field_12, 0x12);
struct Unk_17450d0_Self_450;
struct Unk_17450d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x420];
    u8 field_430;
    u8 _431[0x1f];
    Unk_17450d0_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_17450d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17450d0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_17450d0_Self, field_450, 0x450);
struct Unk_17450d0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u16 field_c;
    u8 _e[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17450d0_Arg2, field_18, 0x18);
struct Unk_17450d0_S6 {
    u8 field_0;
    u8 _1[0x597];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S6, field_0, 0x0);
struct Unk_17450d0_S7 {
    u8 _0[0x1];
    bool field_1;
    bool field_2;
    u8 _3[0x1];
    u16 field_4;
    u8 _6[0x58a];
    u64 field_590;
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S7, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_17450d0_S7, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17450d0_S7, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17450d0_S7, field_590, 0x590);
struct Unk_17450d0_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S1, field_10, 0x10);
struct Unk_17450d0_S3 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x8];
    u16 field_14;
    u8 _16[0x2];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17450d0_S3, field_14, 0x14);
struct Unk_17450d0_S4 {
    u8 _0[0x16];
    u8 field_16;
    u8 _17[0x1];
};
PKMN_OFFSET_ASSERT(Unk_17450d0_S4, field_16, 0x16);
struct Unk_17450d0_Self_450 {
    u64 _0[0x20];
    void* field_100;
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_17450d0_Self_450, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_17450d0_Self_450, field_108, 0x108);
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*);
nn::pia::Unk_165e060 Unk_173af00(void*, u64, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710173d700
Unk_17162d0_Result* Unk_173d6d0::Unk_173d700(u32 a0) {
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(static_cast<u64>(a0), static_cast<pead::Heap*>(r0));
    if (a0 != 0) {
        if (r1 != nullptr) {
            u64 v0 = 0;
            do {
                *reinterpret_cast<bool*>(static_cast<u8*>(r1) + v0) = false;
                v0 = v0 + 1;
            } while (static_cast<u64>(a0) != v0);
            return static_cast<Unk_17162d0_Result*>(r1);
        }
        return static_cast<Unk_17162d0_Result*>(r1);
    }
    return static_cast<Unk_17162d0_Result*>(r1);
}

// 0x71017450d0
nn::pia::Unk_165e060 Unk_17450d0(void* a0, u64 a1, void* a2, u32 a3, u32 a4) {
    Unk_17450d0_Self* self = static_cast<Unk_17450d0_Self*>(a0);
    Unk_17450d0_Arg2* p2_ = static_cast<Unk_17450d0_Arg2*>(a2);
    Unk_17450d0_S0* p0 = &reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S0, 0x30>*>(self)->Unk_At(a3);
    u16 v0 = p2_->field_c;
    u32 v2;
    if (p0->field_17 != 0) {
        u16 v1 = reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S1, 0x30>*>(self)->Unk_At(a3).field_10;
        if (v1 > v0) {
            self->field_430 = 1;
            return nn::pia::Unk_165e060Value<0>();
        }
        v2 = v1;
    } else {
        if (!(p2_->field_8 & 8)) {
            return nn::pia::Unk_165e060Value<0>();
        }
        Unk_17450d0_S2* p1 = &reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S2, 0x30>*>(self)->Unk_At(a3);
        p1->field_16 = p2_->field_9;
        p1->field_10 = v0;
        v2 = v0;
    }
    Unk_17450d0_S3* p2 = &reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S3, 0x30>*>(self)->Unk_At(a3);
    u32 v3 = v0 - v2 + p2->field_14;
    u32 v4 = p2->field_8;
    if (v3 < v4) {
        u8 v5 = p2_->field_10;
        if (static_cast<u64>(v5) != 0) {
            u64 v6 = self->field_8;
            u64 v7 = 0;
            for (;;) {
                if (reinterpret_cast<u64*>(p2_->field_18)[v7] == v6) {
                    break;
                }
                if (v7 + 1 >= v5) {
                    return nn::pia::Unk_165e060Value<0>();
                }
                v7 = v7 + 1;
            }
        }
        if (p2_->field_9 == reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S4, 0x30>*>(self)->Unk_At(a3).field_16) {
            p0->field_17 = 1;
            Unk_17450d0_S5* p3 = &reinterpret_cast<Unk_ItemsAt<Unk_17450d0_S5, 0x30>*>(self)->Unk_At(a3);
            u16 v8 = p3->field_12;
            u32 v10 = static_cast<u16>(v3);
            u32 v9 = p3->field_c;
            void* p4 = p3->field_0;
            if (v8 <= v10) {
                u32 v11 = v8;
                u32 v13;
                do {
                    u32 v12 = v11 + v9;
                    static_cast<u8*>(p4)[static_cast<u64>(v12 - (v12 < v4 ? 0 : v4)) * static_cast<u64>(static_cast<u32>(0x598))] = 0;
                    v13 = v11 + 1;
                    u32 v14 = static_cast<u16>(v13);
                    v11 = v14;
                } while (v10 >= v11);
                p3->field_12 = v13;
            }
            u32 v15 = v9 + v3;
            u32 v16 = v15 - (v15 < v4 ? 0 : v4);
            Unk_17450d0_S6* p5 = &static_cast<Unk_17450d0_S6*>(p4)[v16];
            self->field_430 = 1;
            if (p5->field_0 == 0) {
                void* p6 = reinterpret_cast<void*>(a1 + static_cast<u64>(p2_->vf4()));
                u16 v17 = p2_->field_a;
                void* p9;
                u32 v19;
                if (p2_->field_8 & 0x10) {
                    {
                        nn::pia::Unk_165e060 l0 = Unk_173af00(self->field_450, reinterpret_cast<u64>(p6), v17);
                        if (l0.m_Value != 0) {
                            return nn::pia::Unk_165e060Value<0x2c03>();
                        }
                    }
                    Unk_17450d0_Self_450* p7 = self->field_450;
                    void* p8 = p7->field_100;
                    u32 v18 = p7->field_108;
                    p9 = p8;
                    v19 = v18;
                } else {
                    p9 = p6;
                    v19 = v17;
                }
                Unk_17450d0_S7* p10 = &static_cast<Unk_17450d0_S7*>(p4)[v16];
                memcpy(reinterpret_cast<u8*>(p10) + 0x6, static_cast<const void*>(p9), static_cast<u64>(v19));
                p5->field_0 = 1;
                u8 v20 = p2_->field_8;
                p10->field_1 = (v20 >> 2 & 1) != 0;
                p10->field_4 = v19;
                p10->field_2 = (v20 >> 4 & 1) != 0;
                p10->field_590 = reinterpret_cast<Unk_ItemsAt<u64, 0x330>*>(self)->Unk_At(a3);
            }
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x4c0d>();
}

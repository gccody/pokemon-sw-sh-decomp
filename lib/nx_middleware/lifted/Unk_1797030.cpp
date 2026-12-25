// Scope: common
#include <types.h>
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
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
struct Unk_1797030_Result;
struct Unk_1797030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u8 vf10();
    virtual Unk_1797030_Result* vf11(u32);
    u8 _8[0xa8];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1797030_Arg1, field_b0, 0xb0);
struct Unk_1797030_Self_20;
struct Unk_1797030_Self {
    u64 _0[0x4];
    Unk_1797030_Self_20* field_20;
    u8 field_28[0x48];
    u16 field_70;
    u8 field_72;
};
PKMN_OFFSET_ASSERT(Unk_1797030_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1797030_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1797030_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1797030_Self, field_72, 0x72);
struct Unk_1797030_Self_20 {
    u8 _0[0x1d];
    u8 field_1d;
};
PKMN_OFFSET_ASSERT(Unk_1797030_Self_20, field_1d, 0x1d);
struct Unk_1797030_Arg2_8 {
    u8 _0[0xe];
    u16 field_e;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1797030_Arg2_8, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1797030_Arg2_8, field_10, 0x10);
struct Unk_1797030_S0 {
    u8 _0[0x1d];
    u8 field_1d;
};
PKMN_OFFSET_ASSERT(Unk_1797030_S0, field_1d, 0x1d);
struct Unk_1797030_Arg2 {
    u64 _0[0x1];
    Unk_1797030_Arg2_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1797030_Arg2, field_8, 0x8);
struct Unk_1797030_Result {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1797030_Result, field_28, 0x28);
struct Unk_1797030_S1 {
    u64 _0[0x9];
};
extern "C" void* memcpy(void*, const void*, unsigned long);


// 0x7101797030
void Unk_1797030(void* a0, void* a1, void* a2) {
    Unk_1797030_Self* self = static_cast<Unk_1797030_Self*>(a0);
    Unk_1797030_Arg1* p1_ = static_cast<Unk_1797030_Arg1*>(a1);
    Unk_1797030_Arg2* p2_ = static_cast<Unk_1797030_Arg2*>(a2);
    Unk_1797030_S1 l0;
    Unk_1797030_Arg2_8* p0;
    u16 v0;
    u32 v1;
    u64 v2;
    Unk_1797030_Self_20* p1;
    u64 v3;
    u8 v4;
    Unk_1797030_Self_20* p2;
    u32 v5;
    u8 r0;
    u64 v6;
    u64 v7;
    u32 v8;
    Unk_1797030_Result* r1;
    u16 v9;
    u32 v10;
    void* p3;
    u64 v11;
    Unk_1797030_S0* p4;
    u64 v12;
    u8 v13;
    Unk_1797030_S0* p5;
    u64 v14;
    u32 v15;
    u32 v16;
    p0 = p2_->field_8;
    v0 = p0->field_e;
    if (static_cast<u64>(v0) != 0) {
        v2 = 0;
        v1 = p0->field_10;
        do {
            p1 = reinterpret_cast<Unk_1797030_Self_20*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v1))[v2]));
            if (p1->field_1d == 0) {
                if (Unk_Equal<0x1c>(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p1)), reinterpret_cast<const char*>(p1_->field_b0))) {
                    p2 = p1;
                    goto label0;
                }
            }
            p2 = nullptr;
            v2 = v2 + 1;
        } while (v2 < v0);
    } else {
        p2 = nullptr;
    }
    label0:;
    v5 = p2 != nullptr;
    r0 = p1_->vf10();
    if (static_cast<bool>(static_cast<u8>(r0))) {
        v6 = static_cast<u8>(static_cast<u64>(r0));
        v7 = 0;
        v8 = v5;
        do {
            r1 = p1_->vf11(v7);
            v9 = p0->field_e;
            if (static_cast<u64>(v9) != 0) {
                v10 = p0->field_10;
                p3 = r1->field_28;
                v11 = 0;
                do {
                    p4 = reinterpret_cast<Unk_1797030_S0*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v10))[v11]));
                    if (p4->field_1d == 1) {
                        if (Unk_Equal<0x1c>(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p4)), reinterpret_cast<const char*>(p3))) {
                            p5 = p4;
                            goto label1;
                        }
                    }
                    p5 = nullptr;
                    v11 = v11 + 1;
                } while (v11 < v9);
            } else {
                p5 = nullptr;
            }
            label1:;
            reinterpret_cast<u64*>(&l0)[v7] = reinterpret_cast<u64>(p5);
            v15 = p5 != nullptr ? v8 + 1 : v8;
            v14 = v7 + 1;
            v7 = v14;
            v8 = v15;
        } while (static_cast<u64>(v7) != v6);
        v16 = v8;
    } else {
        v16 = v5;
    }
    if (static_cast<u16>(v16) == 0) {
        return;
    }
    *reinterpret_cast<Unk_Block<0x20>*>(self) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    self->field_20 = p2;
    self->field_72 = r0;
    if (static_cast<bool>(static_cast<u8>(r0))) {
        memcpy(self->field_28, reinterpret_cast<const void*>(&l0), static_cast<u64>(static_cast<u8>(static_cast<u64>(r0))) << 3);
    }
    self->field_70 = v16;
}


// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17b48f0_Model;
struct Unk_17b9320_T;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1796970_Arg1_e8;
struct Unk_1796970_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
    u8 _8[0xe0];
    Unk_1796970_Arg1_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1796970_Arg1, field_e8, 0xe8);
struct Unk_1796970_Arg1_e8 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1796970_Arg1_e8, field_18, 0x18);
struct Unk_1796970_Arg2 {
    u32 _0[0x7];
    u8 field_1c;
    u8 field_1d;
    u8 _1e[0x2];
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_1796970_Arg2, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1796970_Arg2, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_1796970_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1796970_Arg2, field_24, 0x24);
struct Unk_1796970_S0 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1796970_S0, field_4, 0x4);
struct Unk_1796970_S1 {
    u8 _0[0x2];
    u8 field_2;
    u8 _3[0x1];
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796970_S1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1796970_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796970_S1, field_8, 0x8);
struct Unk_1796970_Self {
    u64 _0[0x4];
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1796970_Self, field_20, 0x20);
struct Unk_17aa9f0_Result_8_b0 {
    u64 _0[0x1];
    Unk_17aa9f0_Result_8_b0* field_8;
    u8 field_10[0x30];
    f32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result_8_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result_8_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result_8_b0, field_40, 0x40);
struct Unk_17aa9f0_Result_8;
struct Unk_17aa9f0_Result {
    u64 _0[0x1];
    Unk_17aa9f0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result, field_8, 0x8);
struct Unk_17aa9f0_Result_8 {
    u64 _0[0x16];
    Unk_17aa9f0_Result_8_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result_8, field_b0, 0xb0);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(nullptr);
    return &type;
}
};
struct Unk_27789e0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
    return &type;
}
};
extern "C" unsigned long strnlen(const char*, unsigned long);
Unk_17aa9f0_Result* Unk_17aa9f0(void*, u32);
extern "C" int strcmp(const char*, const char*);
void Unk_1796bd0(Unk_17b48f0_Model*, void*, f32);
f32 Unk_17b9320(Unk_17b9320_T*, f32, f32);
f32 Unk_17b9190(void*, u32, f32);

// 0x7101796970
void Unk_1796970(void* a0, void* a1, void* a2) {
    Unk_1796970_Self* self = static_cast<Unk_1796970_Self*>(a0);
    Unk_1796970_Arg1* p1_ = static_cast<Unk_1796970_Arg1*>(a1);
    Unk_1796970_Arg2* p2_ = static_cast<Unk_1796970_Arg2*>(a2);
    u8 v0 = p2_->field_1d;
    u64 v3;
    void* p2;
    if (v0 == 4 || v0 == 2) {
        u32 v1 = p2_->field_24;
        u32* p0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2_) + static_cast<u64>(v1));
        u32 v2 = *p0;
        void* p1 = reinterpret_cast<u8*>(p0) + static_cast<u64>(v2);
        u64 r0 = strnlen(static_cast<const char*>(p1), 0x20);
        v3 = r0;
        p2 = p1;
    } else {
        u64 r1 = strnlen(nullptr, 0x20);
        v3 = r1;
        p2 = nullptr;
    }
    if (v3 == 0) {
        return;
    }
    Unk_239a418_Type* p3 = Unk_27789e0::Unk_GetType();
    Unk_239a418_Type* r2 = p1_->vf2();
    Unk_239a418_Type* p4 = r2;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_1796970_Arg1_e8* p6 = p1_->field_e8;
    void* p7 = p6->field_18;
    Unk_17aa9f0_Result* r3 = Unk_17aa9f0(p7, 0x13);
    Unk_17aa9f0_Result_8* p9;
    if (r3 != nullptr) {
        Unk_17aa9f0_Result_8* p8 = r3->field_8;
        p9 = p8;
    } else {
        p9 = nullptr;
    }
    u8 v4 = p2_->field_1d;
    u32 v5;
    if (v4 != 4 && v4 != 2) {
        v5 = 0x20;
    } else {
        u32 v6 = p2_->field_20;
        v5 = v6;
    }
    u8 v7 = p2_->field_1c;
    if (v7 == 0) {
        return;
    }
    u64 v8 = 0;
    u8 v9 = v7;
    do {
        u32 v10 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2_) + static_cast<u64>(v5))[v8];
        Unk_1796970_S0* p10 = reinterpret_cast<Unk_1796970_S0*>(reinterpret_cast<u8*>(p2_) + static_cast<u64>(v10));
        u8 v11 = p10->field_4;
        u8 v23;
        if (v11 != 0) {
            u64 v12 = 0;
            u8 v21;
            do {
                u32 v13 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p10) + 0x8)[v12];
                Unk_1796970_S1* p11 = reinterpret_cast<Unk_1796970_S1*>(reinterpret_cast<u8*>(p10) + static_cast<u64>(v13));
                u8 v14 = p11->field_2;
                u32 v15 = p11->field_8;
                void* p12 = reinterpret_cast<u8*>(p11) + static_cast<u64>(v15);
                if (v14 == 3) {
                    Unk_17aa9f0_Result_8_b0* p13 = p9->field_b0;
                    u32 v16 = strcmp(reinterpret_cast<const char*>(p13->field_10), static_cast<const char*>(p2));
                    Unk_17aa9f0_Result_8_b0* p14 = p13;
                    for (;;) {
                        if (v16 == 0) {
                            break;
                        }
                        Unk_17aa9f0_Result_8_b0* p15 = p14->field_8;
                        v16 = strcmp(reinterpret_cast<const char*>(p15->field_10), static_cast<const char*>(p2));
                        p14 = p15;
                    }
                    f32 v17 = p14->field_40;
                    f32 v18 = self->field_20;
                    Unk_1796bd0(reinterpret_cast<Unk_17b48f0_Model*>(p9), p2, Unk_17b9320(static_cast<Unk_17b9320_T*>(p12), v18, v17));
                } else {
                    f32 v19 = self->field_20;
                    u16 v20 = p11->field_4;
                    Unk_1796bd0(reinterpret_cast<Unk_17b48f0_Model*>(p9), p2, Unk_17b9190(p12, v20, v19));
                }
                v21 = p10->field_4;
                v12 = v12 + 1;
            } while (v12 < static_cast<u64>(v21));
            u8 v22 = p2_->field_1c;
            v23 = v22;
        } else {
            v23 = v9;
        }
        v8 = v8 + 1;
        v9 = v23;
    } while (v8 < static_cast<u64>(v9));
}

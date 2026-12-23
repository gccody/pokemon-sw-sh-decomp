// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_24df328_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32, u8);
};
struct Unk_3b6580_S4 {
    u64 _0[0x2];
    u32* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u8 field_30;
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3b6580_S4, field_31, 0x31);
struct Unk_3b6580_S5 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S5, field_50, 0x50);
struct Unk_24dee88_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24dee88_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24dee88_Data, field_8, 0x8);
struct Unk_3b6580_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S0, field_8, 0x8);
struct Unk_3b6580_S1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S1, field_8, 0x8);
struct Unk_3b6580_S3 {
    u64 _0[0x2];
    Unk_3b6580_S4* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S3, field_10, 0x10);
struct Unk_3b6580_S2 {
    Unk_3b6580_S5* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S2, field_0, 0x0);
struct Unk_3b6580_S6 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S6, field_8, 0x8);
struct Unk_3b6580_S7 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S7, field_8, 0x8);
struct Unk_3b6580_S8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3b6580_S8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b6580_S8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b6580_S8, field_10, 0x10);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3b6820(void*);
void Unk_3047c0(s32, void*);
void Unk_3b6a70(void*);
extern u8 Unk_24dee98;
extern Unk_24dee88_Data Unk_24dee88;
extern Unk_24df328_Data_0* Unk_24df328;
extern u32 Unk_237e820;

// 0x71003b6580
void Unk_3b6580(u64 a0, u64 a1) {
    u32 v0;
    void* p0;
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    void* p1;
    s64 v5;
    s32 v6;
    s32 v7;
    Unk_3b6580_S2* p2;
    Unk_3b6580_S3* p3;
    Unk_3b6580_S4* p4;
    u32* p5;
    u32* p6;
    u32* p7;
    u32* p8;
    Unk_3b6580_S5* p9;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    void* p10;
    s32 v12;
    s32 v13;
    s32 v14;
    s64 v15;
    void* p11;
    s64 v16;
    Unk_3b6580_S6* p12;
    s32 v17;
    s32 v18;
    Unk_3b6580_S8* p13;
    Unk_3b6580_S8* p14;
    Unk_3b6580_S8* p15;
    label0:;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24dee98));
    v0 = Unk_24dee88.field_8;
    if (static_cast<s32>(v0 - 1) >= 0) {
        label1:;
        p0 = Unk_24dee88.field_0;
        v1 = v0 - 1;
        v2 = 0;
        for (;;) {
            label2:;
            v3 = v2 + (v1 - v2) / 2;
            v4 = static_cast<s64>(v3);
            p1 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + static_cast<s64>(v3) * static_cast<s64>(0x18)));
            v5 = v4 * 0x18;
            if (reinterpret_cast<u64>(p1) <= a1 && (p1 != reinterpret_cast<void*>(a1) || static_cast<Unk_3b6580_S0*>(p0)[v4].field_8 <= a0)) {
                label3:;
                if (reinterpret_cast<u64>(p1) >= a1) {
                    label4:;
                    if (p1 != reinterpret_cast<void*>(a1) || static_cast<Unk_3b6580_S1*>(p0)[v4].field_8 >= a0) {
                        break;
                    }
                    label5:;
                    v6 = v1;
                    v7 = v3 + 1;
                } else {
                    label6:;
                    v6 = v1;
                    v7 = v3 + 1;
                }
            } else {
                label7:;
                v6 = v3 - 1;
                v7 = v2;
            }
            label8:;
            if (v6 < v7) {
                label9:;
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24dee98));
                return;
            }
            label10:;
            v1 = v6;
            v2 = v7;
        }
        label11:;
        p2 = &static_cast<Unk_3b6580_S2*>(p0)[v4];
        if (p2 != nullptr) {
            label12:;
            p3 = &static_cast<Unk_3b6580_S3*>(p0)[v4];
            p4 = p3->field_10;
            if (p4->field_18 != 0) {
                label13:;
                p5 = p4->field_10;
                p6 = p5;
                for (;;) {
                    label14:;
                    Unk_24df328->vf9(*p6, p4->field_30);
                    if (p6 + 1 == &p4->field_10[p4->field_18]) {
                        break;
                    }
                    label15:;
                    p6 = p6 + 1;
                }
            }
            label16:;
            if (p4->field_28 != 0) {
                label17:;
                p7 = p4->field_20;
                p8 = p7;
                for (;;) {
                    label18:;
                    Unk_24df328->vf9(*p8, p4->field_31);
                    if (p8 + 1 == &p4->field_20[p4->field_28]) {
                        break;
                    }
                    label19:;
                    p8 = p8 + 1;
                }
            }
            label20:;
            p4->field_18 = 0;
            p4->field_28 = 0;
            Unk_3b6820(p3->field_10);
            p9 = p2->field_0;
            if (p9 != nullptr) {
                label21:;
                v8 = p9->field_50 - 1;
                p9->field_50 = v8;
                if (v8 == 0) {
                    label22:;
                    v9 = Unk_237e820;
                    p9->vf0();
                    Unk_3047c0(v9, p9);
                }
            }
            label23:;
            Unk_3b6a70(p2);
            v10 = Unk_24dee88.field_8;
            v11 = v10 - 1;
            if (static_cast<s32>(v10 - 1) >= 0) {
                label24:;
                p10 = Unk_24dee88.field_0;
                v12 = v11;
                v13 = 0;
                for (;;) {
                    label25:;
                    v14 = v13 + (v12 - v13) / 2;
                    v15 = static_cast<s64>(v14);
                    p11 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(p10) + static_cast<s64>(v14) * static_cast<s64>(0x18)));
                    v16 = v15 * 0x18;
                    p12 = &static_cast<Unk_3b6580_S6*>(p10)[v15];
                    if (reinterpret_cast<u64>(p11) <= a1 && (p11 != reinterpret_cast<void*>(a1) || p12->field_8 <= a0)) {
                        label26:;
                        if (reinterpret_cast<u64>(p11) >= a1) {
                            label27:;
                            if (p11 != reinterpret_cast<void*>(a1) || static_cast<Unk_3b6580_S7*>(p10)[v15].field_8 >= a0) {
                                break;
                            }
                            label28:;
                            v17 = v12;
                            v18 = v14 + 1;
                        } else {
                            label29:;
                            v17 = v12;
                            v18 = v14 + 1;
                        }
                    } else {
                        label30:;
                        v17 = v14 - 1;
                        v18 = v13;
                    }
                    label31:;
                    if (v17 < v18) {
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24dee98));
                        return;
                    }
                    label32:;
                    v12 = v17;
                    v13 = v18;
                }
                label33:;
                p13 = &static_cast<Unk_3b6580_S8*>(p10)[v15];
                if (p13 < reinterpret_cast<Unk_3b6580_S8*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x18>*>(p10) + v10) - 0x18)) {
                    label34:;
                    p14 = p13;
                    p15 = p13;
                    for (;;) {
                        label35:;
                        p14->field_0 = p15[1].field_0;
                        p14->field_10 = p14[1].field_10;
                        p14->field_8 = p14[1].field_8;
                        if (p15 + 1 >= reinterpret_cast<Unk_3b6580_S8*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x18>*>(p10) + v10) - 0x18)) {
                            break;
                        }
                        label36:;
                        p14 = p15 + 1;
                        p15 = p15 + 1;
                    }
                }
                label37:;
                Unk_24dee88.field_8 = v11;
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24dee98));
}

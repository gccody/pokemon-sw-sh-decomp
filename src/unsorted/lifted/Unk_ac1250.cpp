// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_15b7a70;
struct Unk_6a4d50;
struct Unk_b077d0_Time;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_ac1250_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_ac1250_Arg2* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_ac1250_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac1250_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x34];
    u32 field_4c;
    u32 field_50;
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ac1250_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac1250_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ac1250_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ac1250_Arg1, field_54, 0x54);
struct Unk_ac1250_Self {
    u32 field_0;
    u8 _4[0x34];
    u64 field_38;
    u8 _40[0x8];
    u8 field_48[0x800];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_ac1250_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac1250_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ac1250_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ac1250_Self, field_848, 0x848);
struct Unk_ac1250_S0 {
    u64 _0[0x1];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_8e0250(void*, void*);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;
extern void* Unk_2778bf8;

// 0x7100ac1250
bool Unk_ac1250(void* a0, void* a1, void* a2) {
    Unk_ac1250_Self* self = static_cast<Unk_ac1250_Self*>(a0);
    Unk_ac1250_Arg1* p1_ = static_cast<Unk_ac1250_Arg1*>(a1);
    Unk_ac1250_Arg2* p2_ = static_cast<Unk_ac1250_Arg2*>(a2);
    if (p1_->field_10 != 0 && self->field_0 != 0 && self->field_848 == 0x644) {
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
        ++r0->field_80;
        Unk_23bc550* r1 = p2_->vf2(0x190, 0x10);
        if (r1 == nullptr) {
            p2_->vf23();
        }
        new (r1) Unk_23bc550(reinterpret_cast<u64>(p2_));
        r1->field_8 = p2_;
        r1->field_10 = r1;
        r1->field_18 = 0x190;
        r1->field_20 = 0x10;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ac1250_Result1_48*>(&r1->field_48)->vf2();
            reinterpret_cast<Unk_ac1250_Result1_48*>(&r1->field_48)->vf2();
            bool v12;
            if (self->field_848 == 0x644) {
                bool r2 = Unk_8e0250(r1, self->field_48);
                reinterpret_cast<Unk_ac1250_Result1_48*>(&r1->field_48)->vf3();
                if (r2) {
                    void* p0 = Unk_2778bf8;
                    if (p0 != nullptr) {
                        u64 r3 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
                        if (r3 != 0) {
                            Unk_ac1250_S0 l0;
                            Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
                            if (Unk_1647e00(r3, &l0)) {
                                u64 r4 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
                                u32 v1 = p1_->field_4c;
                                u32 v2 = p1_->field_50;
                                u32 v3 = p1_->field_54;
                                u32 r5 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0xe);
                                u32 r6 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0xf);
                                u64 v4 = (r4 - self->field_38) * 0x3b9aca00;
                                u64 v5 = v4 & 0xfffffe00;
                                s64 v6 = static_cast<s64>(v4) >> 0x20;
                                u64 v7 = v6 * 0x48f948e3 + (v5 * 0x48f948e3 >> 0x20);
                                s64 v8 = v6 * 0x683fff6f;
                                u64 v9 = v5 * 0x683fff6f + static_cast<u64>(static_cast<u32>(v7));
                                u64 v10 = ((static_cast<s64>(v7) >> 0x20) + v8 +
                                               (static_cast<s64>(v9) >> 0x20) >>
                                           0x2d) +
                                          (v4 >> 0x3f);
                                if (static_cast<s64>(v10) >= 0) {
                                    if ((r6 | r5) != 0) {
                                        u32 v11 = v2 + v1 + v3;
                                        if (r5 != 0 && r6 == 0) {
                                            v12 = v11 < r5;
                                        } else {
                                            u64 v13 = (v10 + 1) * static_cast<u64>(r6);
                                            if (r5 == 0 && r6 != 0) {
                                                v12 = static_cast<s64>(v13) >
                                                      static_cast<s64>(static_cast<u64>(v11));
                                            } else {
                                                v12 = (v11<r5& static_cast<s64>(v13)> static_cast<
                                                          s64>(static_cast<u64>(v11))) != 0;
                                            }
                                        }
                                    } else {
                                        v12 = true;
                                    }
                                } else {
                                    v12 = false;
                                }
                            } else {
                                v12 = false;
                            }
                        } else {
                            v12 = false;
                        }
                    } else {
                        v12 = false;
                    }
                } else {
                    v12 = false;
                }
            } else {
                reinterpret_cast<Unk_ac1250_Result1_48*>(&r1->field_48)->vf3();
                v12 = false;
            }
            reinterpret_cast<Unk_ac1250_Result1_48*>(&r1->field_48)->vf3();
            return v12;
        }
    }
    return false;
}

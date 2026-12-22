// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1787ca0;
struct Unk_178dfa0_Queue;
struct Unk_17908d0_Sync;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5eaa20_Self_120_0;
struct Unk_5eaa20_Self_168;
struct Unk_5eaa20_Self_1e8;
struct Unk_5eaa20_Self_85a0;
struct Unk_5eaa20_Self_85b0;
struct Unk_5eaa20_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0xac];
    Unk_5eaa20_Self_120_0** field_120;
    u8 _128[0x40];
    Unk_5eaa20_Self_168* field_168;
    u8 _170[0x48];
    u64 field_1b8;
    s64 field_1c0;
    u8 _1c8[0x8];
    u64 field_1d0;
    u8 _1d8[0x8];
    u64 field_1e0;
    Unk_5eaa20_Self_1e8* field_1e8;
    u8 _1f0[0x2000];
    u8 field_21f0[0x63b0];
    Unk_5eaa20_Self_85a0* field_85a0;
    u32 field_85a8;
    u8 _85ac[0x4];
    Unk_5eaa20_Self_85b0* field_85b0;
    u32 field_85b8;
    u32 field_85bc;
    u32 field_85c0;
    u32 field_85c4;
    u8 field_85c8;
    u8 field_85c9;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_21f0, 0x21f0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85a0, 0x85a0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85a8, 0x85a8);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85b0, 0x85b0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85b8, 0x85b8);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85bc, 0x85bc);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85c0, 0x85c0);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85c4, 0x85c4);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85c8, 0x85c8);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self, field_85c9, 0x85c9);
struct Unk_5eaa20_Self_1e8 {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_1e8, field_138, 0x138);
struct Unk_5eaa20_Self_120_0_58 {
    virtual void* vf0();
};
struct Unk_5eaa20_S2 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_S2, field_98, 0x98);
struct Unk_5eaa20_S1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5eaa20_S1, field_18, 0x18);
struct Unk_5eaa20_Result1;
struct Unk_5eaa20_Arg1_0 {
    virtual Unk_5eaa20_Result1* vf0(u32);
};
struct Unk_5eaa20_Self_85a0_60_0 {
    virtual void vf0();
    virtual f64 vf1();
};
struct Unk_5eaa20_Self_85b0_60_0 {
    virtual void vf0();
    virtual f64 vf1(f64);
};
struct Unk_5eaa20_Self_85a0 {
    u64 _0[0xc];
    Unk_5eaa20_Self_85a0_60_0** field_60;
    Unk_5eaa20_Self_85a0_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_85a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_85a0, field_68, 0x68);
struct Unk_5eaa20_Self_85b0 {
    u64 _0[0xc];
    Unk_5eaa20_Self_85b0_60_0** field_60;
    Unk_5eaa20_Self_85b0_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_85b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_85b0, field_68, 0x68);
struct Unk_5eaa20_Self_120_0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_120_0, field_58, 0x58);
struct Unk_5eaa20_S0 {
    u64 _0[0x13];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_S0, field_98, 0x98);
struct Unk_5eaa20_Self_168 {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Self_168, field_d0, 0xd0);
struct Unk_5eaa20_Result1 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5eaa20_Result1, field_8, 0x8);
struct Unk_5f7110_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_10, 0x10);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_1790950(const Unk_17908d0_Sync*, u64);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
void* Unk_1787ca0_get(const Unk_1787ca0*);
u64 Unk_1787cb0(const void*, const void*);
void Unk_5f7120_call(u64);
void Unk_5ead50(void*);
void Unk_5eaea0(void*);
void Unk_5f7ae0(void*);
void Unk_5f22e0(void*, void*, u32);
f64 Unk_178e010(Unk_178dfa0_Queue*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;
extern void* Unk_2773fb8;
extern void* Unk_24ba110;

struct Unk_27740a8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};

struct Unk_2774098 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27740a8::Unk_GetType());
        return &type;
    }
};

// 0x71005efba0
inline const Unk_239a418_Type* Unk_5efba0() {
    static Unk_239a418_Type type(Unk_2774098::Unk_GetType());
    return &type;
}

// 0x71005eaa20
void Unk_5eaa20(void* a0, void* a1) {
    Unk_5eaa20_Self* self = static_cast<Unk_5eaa20_Self*>(a0);
    Unk_5eaa20_Arg1_0** p1_ = static_cast<Unk_5eaa20_Arg1_0**>(a1);
    u64 v0 = self->field_168->field_d0;
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    if (self->field_85c8 != 0) {
        Unk_1790950(reinterpret_cast<const Unk_17908d0_Sync*>(
                        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x58>*>(self) +
                                              (static_cast<u64>(1) - Unk_2777120)) +
                        0x4218),
                    0x3b9aca00);
    } else {
        self->field_85c8 = 1;
    }
    u64 r1 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    Unk_5eaa20_Self_1e8* p0 = self->field_1e8;
    u64 v1 = static_cast<u64>(1) - Unk_2777120;
    p0->field_138 = static_cast<u32>(v1);
    Unk_5f7320(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(p0));
    Unk_5f7110_Result* r2 =
        Unk_5f7110_call(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v1) + 0x58);
    void* r3 = Unk_1787ca0_get(reinterpret_cast<const Unk_1787ca0*>(r2));
    self->field_1e0 = Unk_1787cb0(static_cast<const void*>(r3),
                                  static_cast<const void*>(Unk_1787ca0_get(
                                      reinterpret_cast<const Unk_1787ca0*>(r2->field_10))));
    Unk_5f7120_call(reinterpret_cast<u64>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v1) + 0x58));
    Unk_5ead50(Unk_2773fb8);
    Unk_5eaea0(Unk_24ba110);
    Unk_5f7ae0(Unk_24ba120);
    Unk_5eaa20_Self_120_0** p1 = self->field_120;
    Unk_5eaa20_Self_120_0_58* p2 = reinterpret_cast<Unk_5eaa20_Self_120_0_58*>(&(*p1)->field_58);
    void* r4 = p2->vf0();
    const Unk_239a418_Type* r5 = Unk_5efba0();
    if (Unk_IsKind(static_cast<const Unk_239a418_Type*>(r4),
                   static_cast<const Unk_239a418_Type*>(r5))) {
        u64 v2 =
            static_cast<u64>(
                ~reinterpret_cast<Unk_5eaa20_S0*>(reinterpret_cast<u8*>(p2) - 0x58)->field_98) &
            1;
        Unk_5eaa20_S1* p3 =
            reinterpret_cast<Unk_5eaa20_S1*>(reinterpret_cast<Unk_Stride<0x18>*>(p2) + v2);
        reinterpret_cast<Unk_5eaa20_S2*>(reinterpret_cast<u8*>(p2) - 0x58)->field_98 = v2;
        __atomic_store_n(&p3->field_10, p3->field_18, __ATOMIC_RELEASE);
    }
    u64 v3 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
             self->field_1b8;
    self->field_1c0 = v3;
    self->field_1d0 = r0 - v0 - r1 + v3;
    Unk_5eaa20_Result1* r6 = (*p1_)->vf0(0);
    s32 v6;
    if (self->field_85c9 == 0) {
        s32 v4 = static_cast<s32>(static_cast<f64>(r6->field_8) / 16666666.0);
        s32 v5 = v4 > 1 ? v4 : 1;
        v6 = v5 < 5 ? v5 : 5;
    } else {
        v6 = 0;
    }
    Unk_5f22e0(self->field_168, self->field_21f0, v6);
    f64 v7 = static_cast<f64>(self->field_1c0) / 1000000.0;
    f64 v8;
    if (v7 < 4.0) {
        f64 r7 = Unk_178e010(reinterpret_cast<Unk_178dfa0_Queue*>(self->field_21f0));
        v8 = r7;
    } else {
        v8 = v7;
    }
    f64 v11;
    if (self->field_70 != self->field_85a8 || self->field_85bc != self->field_85b8) {
        f64 r8 = Unk_178e010(reinterpret_cast<Unk_178dfa0_Queue*>(self->field_21f0));
        u32 v9 = self->field_70;
        u32 v10 = self->field_85a8;
        if (v9 != v10) {
            self->field_70 = v10;
            Unk_5eaa20_Self_85a0* p4 = self->field_85a0;
            Unk_5eaa20_Self_85a0_60_0** p5 = p4->field_60;
            Unk_5eaa20_Self_85a0_60_0** p6 = p4->field_68;
            if (p5 != p6) {
                Unk_5eaa20_Self_85a0_60_0** p7 = p5;
                f64 r9;
                do {
                    Unk_5eaa20_Self_85a0_60_0** p8 = p7 + 1;
                    r9 = (*p7)->vf1();
                    p7 = p8;
                } while (p6 != p7);
                v11 = r9;
            } else {
                v11 = r8;
            }
        } else {
            v11 = r8;
        }
    } else {
        v11 = v8;
    }
    u32 v12 = self->field_85bc;
    u32 v13 = self->field_85b8;
    if (v12 != v13) {
        self->field_85bc = v13;
        Unk_5eaa20_Self_85b0* p9 = self->field_85b0;
        Unk_5eaa20_Self_85b0_60_0** p10 = p9->field_60;
        Unk_5eaa20_Self_85b0_60_0** p11 = p9->field_68;
        if (p10 != p11) {
            f64 v14 = v11;
            Unk_5eaa20_Self_85b0_60_0** p12 = p10;
            do {
                Unk_5eaa20_Self_85b0_60_0** p13 = p12 + 1;
                f64 r10 = (*p12)->vf1(v14);
                v14 = r10;
                p12 = p13;
            } while (p11 != p12);
        }
    }
    self->field_85c4 = self->field_85c0;
    self->field_1b8 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
}

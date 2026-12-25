// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <new>
#include <nn/nex/StationURL.h>
#include <nn/nex/String.h>
#include <types.h>

namespace nn { namespace nex { struct StringStream; } }
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1603de0_Local68 {
    u64 _0[0x3];
};
struct Unk_1601d60_Result {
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
    virtual void vf10();
    virtual bool vf11();
    virtual bool vf12();
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1601d60_Result, field_10, 0x10);
struct Unk_1603de0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, void*, void*, void*);
};
struct Unk_1603de0_Self {
    u64 _0[0x2];
    Unk_1603de0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1603de0_Self, field_10, 0x10);
struct Unk_1603de0_Arg2 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1603de0_Arg2, field_18, 0x18);
struct Unk_1609fc0_Arg2 {
    u64 _0[0x8];
    u8 field_40;
    u8 _41[0x62];
    u8 field_a3;
    u8 _a4[0x2c];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg2, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg2, field_d0, 0xd0);
struct Unk_1609fc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_1609fc0_Arg1 {
    u64 _0[0x8];
    u8 field_40;
    u8 _41[0x62];
    u8 field_a3;
    u8 _a4[0x2c];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg1, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_1609fc0_Arg1, field_d0, 0xd0);
struct Unk_1609fc0_S2 {
    u64 _0[0x1f];
    u8 field_f8;
    u8 _f9[0x4f];
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_S2, field_f8, 0xf8);
struct Unk_1609fc0_S0 {
    u32 _0[0x3f];
    u32 field_fc;
    u8 _100[0x48];
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_S0, field_fc, 0xfc);
struct Unk_1609fc0_S3 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_S3, field_10, 0x10);
struct Unk_1609fc0_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1609fc0_S1, field_10, 0x10);
struct Unk_27f9070_Data {
    u64 _0[0x2];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f9070_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f9070_Data, field_18, 0x18);
struct Unk_1618640_Localf8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1618640_Localf8, field_78, 0x78);
struct Unk_1618640_Local108 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1618640_Local108, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1618640_Local108, field_8, 0x8);
struct nn::nex::StringStream {
    StringStream();
    void Unk_15bd4f0(const nn::nex::String&);
    ~StringStream();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x118];
};
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_8, 0x8);
struct Unk_1618640_Local2c0 {
    u64 _0[0x1];
    u8 field_8[0x1];
    u8 field_9;
    u16 field_a;
    u32 field_c;
    u8 _10[0x78];
    u32 field_88;
    u8 _8c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1618640_Local2c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1618640_Local2c0, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1618640_Local2c0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1618640_Local2c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1618640_Local2c0, field_88, 0x88);
struct Unk_1618640_Self {
    u8 _0[0xa];
    u16 field_a;
    u8 field_c[0x7c];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1618640_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1618640_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1618640_Self, field_88, 0x88);
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368() {}
};
Unk_1603de0_Local68 Unk_15ea440(void*, u64, u64);
Unk_1601d60_Result* Unk_1601d60(void*, void*, u32, bool);
void Unk_15fde50(void*, void*);
extern u8 Unk_1f3c0f7 __attribute__((visibility("hidden")));
extern u8 Unk_1f3c138 __attribute__((visibility("hidden")));
u32* Unk_6a5230(void*);
extern u8 Unk_27f3838;
extern Unk_27f9070_Data Unk_27f9070;
extern void* Unk_27f3830;
extern u32 Unk_24517d0;
extern u8 Unk_27f3b38;
namespace nn { namespace socket { void InetNtop(s32, const void*, char*, u32); }}
void Unk_15bd510(void*, void*, u64);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
namespace nn { namespace socket { u16 InetNtohs(u16); }}
nn::nex::StringStream* Unk_15b82d0(void*, u64);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace socket { u32 InetHtonl(u32); }}
namespace nn { namespace socket { u16 InetHtons(u16); }}
extern "C" char* strcpy(char*, const char*);
extern u8 Unk_1b0c744 __attribute__((visibility("hidden")));
extern u8 Unk_1af8e6b __attribute__((visibility("hidden")));
extern u8 Unk_1b067b9 __attribute__((visibility("hidden")));
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// 0x7101603de0
Unk_1601d60_Result* Unk_1603de0(void* a0, void* a1, void* a2, u32 a3, u8 a4, u32 a5) {
    Unk_1603de0_Local68 l2;
    Unk_1603de0_Self* self = static_cast<Unk_1603de0_Self*>(a0);
    Unk_1603de0_Arg2* p2_ = static_cast<Unk_1603de0_Arg2*>(a2);
    Unk_1601d60_Result* p3;
    {
        nn::nex::StationURL l0;
        u8 v0 = l0.field_68;
        if (v0 == 0) {
            Unk_15e9b40(&l0);
        }
        void* p0 = l0.m_address;
        Unk_1618200(p0, a1);
        l0.field_69 = false;
        {
            Unk_1603de0_Local68 l1 = Unk_15ea440(&l0, reinterpret_cast<u64>(&Unk_1f3c0f7), static_cast<u8>(static_cast<u64>(a4)));
        }
        {
            new (&l2) Unk_1603de0_Local68(Unk_15ea440(&l0, reinterpret_cast<u64>(&Unk_1f3c138), static_cast<u64>(a5)));
        }
        Unk_1601d60_Result* r0 = Unk_1601d60(self, &l0, a3, false);
        bool r1 = r0->vf11();
        if (!r1 || !r0->vf12()) {
            Unk_1603de0_Self_10* p1 = self->field_10;
            if (p1 != nullptr) {
                u64 v1 = p2_->field_18;
                void* p2 = r0->field_10;
                bool v2;
                if (v1 != 0) {
                    v2 = p1->vf6(self, p2, p2_, r0);
                } else {
                    v2 = p1->vf6(self, p2, reinterpret_cast<void*>(0), r0);
                }
                if (v2) {
                    p3 = r0;
                } else {
                    Unk_15fde50(self, r0);
                    p3 = nullptr;
                }
            } else {
                p3 = r0;
            }
        } else {
            p3 = r0;
        }
    }
    return p3;
}

// 0x7101609fc0
bool Unk_1609fc0(void* a0, void* a1, void* a2) {
    Unk_1609fc0_Self* self = static_cast<Unk_1609fc0_Self*>(a0);
    Unk_1609fc0_Arg1* p1_ = static_cast<Unk_1609fc0_Arg1*>(a1);
    Unk_1609fc0_Arg2* p2_ = static_cast<Unk_1609fc0_Arg2*>(a2);
    u8 v0;
    u32 v1;
    u8* p0;
    u32 v2;
    u8 v3;
    u32 v4;
    u32 r0;
    u32 v5;
    Unk_1609fc0_S0* p1;
    u32 v6;
    u32 v7;
    u32 v8;
    u8 v9;
    u32 r1;
    u32 v10;
    Unk_1609fc0_S2* p2;
    u8 v11;
    if (p2_->field_40 != 0) {
        v0 = p1_->field_40;
        v1 = p1_->field_d0;
        if (v0 == 1 && Unk_Flag<0, 0xff>(v1) < 4) {
            return false;
        }
        if (Unk_27f3838 == 0) {
            p0 = Unk_27f9070.field_18;
            goto label0;
        }
        v2 = *Unk_6a5230(Unk_27f3830);
        if (v2 != 0) {
            p0 = static_cast<u8*>(reinterpret_cast<void*>(Unk_27f9070.field_10)) + static_cast<u64>(v2);
        } else {
            p0 = Unk_27f9070.field_18;
        }
        label0:;
        v3 = *p0;
        v4 = std::min<u8>(static_cast<u8>(v1), v3) | p1_->field_d0 & Unk_24517d0 << 8 & -256;
        r0 = self->vf8();
        if ((r0 | 8) == 0xa) {
            p1 = Unk_PseudoGlobal<Unk_1609fc0_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + r0);
            v6 = p1->field_fc;
            v7 = v6;
        } else {
            v7 = 0;
        }
        if (v7 != 1) {
            v8 = v4 & -257;
        } else {
            v8 = v4;
        }
        p2_->field_d0 = v8;
    } else {
        p2_->field_d0 = 0;
    }
    v9 = p1_->field_a3;
    r1 = self->vf8();
    p2 = Unk_PseudoGlobal<Unk_1609fc0_S2>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + r1);
    v11 = p2->field_f8;
    p2_->field_a3 = v11 < v9 ? v11 : v9;
    return true;
}

// 0x7101618640
void Unk_1618640(void* a0, void* a1) {
    Unk_1618640_Self* self = static_cast<Unk_1618640_Self*>(a0);
    void* p0 = self->field_c;
    u32 l2[0x5];
    Unk_1618640_Localf8 l0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_1618640_Local108 l1;
    l1.field_0 = 0;
    l1.field_8 = 0;
    nn::socket::InetNtop(2, static_cast<const void*>(p0), reinterpret_cast<char*>(l2), 0x14);
    Unk_15bd510(l2, &l0, 0x80);
    snprintf(reinterpret_cast<char*>(&l1), 0x10, "%d", nn::socket::InetNtohs(self->field_a));
    nn::nex::StringStream l3;
    nn::nex::StringStream* r0 = Unk_15b82d0(Unk_15b82d0(&l3, reinterpret_cast<u64>(&l0)), reinterpret_cast<u64>(&Unk_1b0c744));
    snprintf(reinterpret_cast<char*>(l2), 0x10, "%d", nn::socket::InetNtohs(self->field_a));
    Unk_1618640_Local2c0 l4;
    void* p1 = l4.field_8;
    r0->Unk_15bd4f0(nn::nex::String(reinterpret_cast<const char*>(l2)));
    u32 v0 = self->field_88;
    if (v0 != 0) {
        new (&l4) Unk_2453368;
        memset(p1, 0, 0x10);
        l4.field_88 = 0;
        l4.field_9 = 2;
        l4.field_c = nn::socket::InetHtonl(v0);
        void* p2 = &l4.field_c;
        l4.field_a = nn::socket::InetHtons(0);
        nn::socket::InetNtop(2, static_cast<const void*>(p2), reinterpret_cast<char*>(l2), 0x14);
        Unk_15bd510(l2, &l0, 0x10);
        Unk_15b82d0(Unk_15b82d0(Unk_15b82d0(&l3, reinterpret_cast<u64>(&Unk_1af8e6b)), reinterpret_cast<u64>(&l0)), reinterpret_cast<u64>(&Unk_1b067b9));
    }
    strcpy(static_cast<char*>(a1), static_cast<const char*>(l3.field_8));
}

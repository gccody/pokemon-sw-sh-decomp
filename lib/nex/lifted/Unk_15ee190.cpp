// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <new>
#include <types.h>

struct Unk_15bbdb0;
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
void Unk_15b6e10(void*);
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_15ee190_Self_2d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15ee190_Self_320;
struct Unk_15ee190_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x2bf];
    u8 field_2c8[0x10];
    u64 field_2d8;
    u8 _2e0[0x40];
    Unk_15ee190_Self_320* field_320;
};
PKMN_OFFSET_ASSERT(Unk_15ee190_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ee190_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15ee190_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_15ee190_Self, field_320, 0x320);
struct Unk_15ee190_Self_320 {
    virtual void vf0();
    virtual void vf1();
    u8 _8[0x48];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_15ee190_Self_320, field_50, 0x50);
struct Unk_15f3d40_Self_100_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_27f3770_Data_28_0_10_10 {
    u32 _0[0x73];
    u32 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10_10, field_1cc, 0x1cc);
struct Unk_15f3d40_Self_100;
struct Unk_15f3d40_Self_2c8;
struct Unk_15f3d40_Self {
    u64 _0[0x20];
    Unk_15f3d40_Self_100* field_100;
    Unk_15f3d40_Self_100* field_108;
    u8 _110[0x1b8];
    Unk_15f3d40_Self_2c8* field_2c8;
    Unk_15f3d40_Self_2c8* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self, field_2d0, 0x2d0);
struct Unk_15f3d40_Self_2c8 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self_2c8, field_8, 0x8);
struct Unk_15f3d40_Self_100 {
    u64 _0[0x1];
    Unk_15f3d40_Self_100_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f3d40_Self_100, field_8, 0x8);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15f3d40_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f3d40_S0, field_20, 0x20);
struct Unk_15fd8f0_Self {
    u32 _0[0x47];
    u32 field_11c;
    u8 _120[0x210];
    u8 field_330;
};
PKMN_OFFSET_ASSERT(Unk_15fd8f0_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_15fd8f0_Self, field_330, 0x330);
struct Unk_16060a0_Self_20;
struct Unk_2451670_0 {
    virtual ~Unk_2451670_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_2451670 : Unk_2451670_0 {
    ~Unk_2451670();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    void* field_8;
    void* field_10;
    u8 _18[0x8];
    Unk_16060a0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2451670, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451670, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451670, field_20, 0x20);
struct Unk_16060a0_S0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_16060a0_Self_20 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_160fc50_Self {
    u64 _0[0x53];
    u8 field_298[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160fc50_Self, field_298, 0x298);
struct Unk_160fd60_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_160fd60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160fd60_Self, field_28, 0x28);
struct Unk_2451320 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2451320() {}
};
struct Unk_1612530_Self_20;
struct Unk_1612530_Self {
    u64 _0[0x2];
    Unk_Member<Unk_1612530_Self_20, void ()> field_10;
    Unk_1612530_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1612530_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1612530_Self, field_20, 0x20);
struct nn::nex::InetAddress {
    InetAddress(const nn::nex::InetAddress&);
    u64 Unk_16180e0() const;
    u8 _0[0xa];
    u16 field_a;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_a, 0xa);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_c, 0xc);
struct Unk_1616400_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x90];
    u8 field_b0[0x90];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1616400_Result_0, field_140, 0x140);
struct Unk_1616330_Self_0;
struct Unk_1616330_Self {
    Unk_1616330_Self_0* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1616330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1616330_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616330_Self, field_10, 0x10);
struct Unk_1616330_Arg2 {
    u64 _0[0x12];
    u8 field_90[0x90];
    u32 field_120;
};
PKMN_OFFSET_ASSERT(Unk_1616330_Arg2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1616330_Arg2, field_120, 0x120);
struct Unk_1616330_Self_0 {
    Unk_1616330_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1616330_Self_0, field_0, 0x0);
struct Unk_1616330_Return {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1616330_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1616330_Return, field_8, 0x8);
struct Unk_1619a10_Self_b0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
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
    virtual void vf16(u32);
};
struct Unk_1619a10_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x2];
    u16 field_a;
    u8 _c[0x7c];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1619a10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1619a10_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1619a10_Arg1, field_88, 0x88);
struct Unk_1619a10_Self_b0;
struct Unk_1619a10_Self {
    u64 _0[0x2];
    u8 field_10[0x80];
    u32 field_90;
    u8 _94[0x1c];
    Unk_1619a10_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1619a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1619a10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1619a10_Self, field_b0, 0xb0);
struct Unk_1619a10_Self_b0 {
    u64 _0[0x2];
    Unk_1619a10_Self_b0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1619a10_Self_b0, field_10, 0x10);
struct Unk_1622070_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1622070_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622070_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1622070_Return, field_20, 0x20);
struct Unk_1622070_Self {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1622070_Self, field_28, 0x28);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bbef0_signal(Unk_15bbdb0*);
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_15f4070(void*, void*);
void Unk_161cb70(void*);
void Unk_15f3ef0(void*, void*);
extern u64 Unk_27f3570;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_15fd920(void*, u32);
void Unk_15b9390(u64);
bool Unk_15f68e0(void*, void*, void*);
extern u32 Unk_1f3d290;
extern u32 Unk_1f3d294;
void Unk_16124b0(u64, void*);
Unk_1616400_Result_0** Unk_1616400(void*, void*, void*);
Unk_1616400_Result_0* Unk_15b9340(u64);
namespace std { inline namespace __1 { template <class T0> void __tree_balance_after_insert(T0, T0); }}
namespace nn { namespace socket { u16 InetNtohs(u16); }}
namespace nn { namespace socket { u16 InetHtons(u16); }}
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x71015ee190
void Unk_15ee190(void* a0) {
    Unk_15ee190_Self* self = static_cast<Unk_15ee190_Self*>(a0);
    if (self->field_8 != 0) {
        return;
    }
    reinterpret_cast<Unk_15ee190_Self_2d8*>(&self->field_2d8)->vf2();
    self->field_8 = 1;
    Unk_15bbef0_signal(reinterpret_cast<Unk_15bbdb0*>(self->field_2c8));
    reinterpret_cast<Unk_15ee190_Self_2d8*>(&self->field_2d8)->vf4();
    Unk_15ee190_Self_320* p0 = self->field_320;
    if (p0 == nullptr) {
        return;
    }
    Unk_15ee190_Self_320* p2;
    if (p0->field_50 != 0) {
        Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(p0), -1);
        Unk_15ee190_Self_320* p1 = self->field_320;
        if (p1 == nullptr) {
            self->field_320 = nullptr;
            return;
        }
        p2 = p1;
    } else {
        p2 = p0;
    }
    p2->vf1();
    self->field_320 = nullptr;
}

// 0x71015f3d40
void Unk_15f3d40(void* a0, u64* a1) {
    Unk_15f3d40_Self* self = static_cast<Unk_15f3d40_Self*>(a0);
    Unk_27f3570 = *a1;
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15f3d40_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if ((*p2)->field_10->field_10->field_1cc == 3) {
        Unk_15f3d40_Self_100* p3 = self->field_100;
        Unk_15f3d40_Self_100* p4 = p3;
        for (;;) {
            if (p4 == self->field_108) {
                break;
            }
            p4->field_8->vf3(a1);
            p4 = p4 + 1;
        }
        Unk_15f4070(self, a1);
        Unk_15f3d40_Self_2c8* p5 = self->field_2c8;
        Unk_15f3d40_Self_2c8* p6 = p5;
        for (;;) {
            if (p6 == self->field_2d0) {
                break;
            }
            Unk_161cb70(p6->field_8);
            p6 = p6 + 1;
        }
        return;
    }
    Unk_15f3d40_Self_2c8* p7 = self->field_2c8;
    Unk_15f3d40_Self_2c8* p8 = p7;
    for (;;) {
        if (p8 == self->field_2d0) {
            break;
        }
        Unk_161cb70(p8->field_8);
        p8 = p8 + 1;
    }
    Unk_15f3ef0(self, a1);
    Unk_15f3d40_Self_100* p9 = self->field_100;
    Unk_15f3d40_Self_100* p10 = p9;
    for (;;) {
        if (p10 == self->field_108) {
            break;
        }
        p10->field_8->vf3(a1);
        p10 = p10 + 1;
    }
    Unk_15f4070(self, a1);
}

// 0x71015fd8f0
void Unk_15fd8f0(void* a0, u32 a1, bool a2) {
    Unk_15fd8f0_Self* self = static_cast<Unk_15fd8f0_Self*>(a0);
    if (self->field_330 != 0) {
        self->field_330 = 0;
        return;
    }
    if (a2 & 1) {
        Unk_15fd920(self, a1);
        return;
    }
    if (self->field_11c != 0) {
        return;
    }
    self->field_11c = a1;
}

// 0x71016060a0
Unk_2451670::~Unk_2451670() {
    void* p0 = field_8;
    void* p1 = field_10;
    void* p9;
    if (p1 != p0) {
        void* p2 = p0;
        u32 v0 = 1;
        u64 v1 = 0;
        void* p3 = p1;
        do {
            Unk_16060a0_S0* p4 = reinterpret_cast<Unk_16060a0_S0*>(static_cast<u64*>(p2)[v1]);
            void* p7;
            void* p8;
            if (p4 != nullptr) {
                p4->vf1();
                void* p5 = field_8;
                void* p6 = field_10;
                p7 = p5;
                p8 = p6;
            } else {
                p7 = p2;
                p8 = p3;
            }
            p2 = p7;
            v1 = v0;
            v0 = v0 + 1;
            p3 = p8;
        } while (static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p2)) >> 3) > v1);
        p9 = p2;
    } else {
        p9 = p0;
    }
    Unk_16060a0_Self_20* p10 = field_20;
    void* p12;
    if (p10 != nullptr) {
        p10->vf1();
        void* p11 = field_8;
        p12 = p11;
    } else {
        p12 = p9;
    }
    if (p12 == nullptr) {
        return;
    }
    field_10 = p12;
    Unk_15b9390(reinterpret_cast<u64>(p12));
}

// 0x710160fc50
u32 Unk_160fc50(void* a0, void* a1, void* a2) {
    Unk_160fc50_Self* self = static_cast<Unk_160fc50_Self*>(a0);
    return *(Unk_15f68e0(self->field_298, a1, a2) ? &Unk_1f3d290 : &Unk_1f3d294);
}

// 0x710160fd60
void Unk_160fd60(void* a0) {
    Unk_160fd60_Self* self = static_cast<Unk_160fd60_Self*>(a0);
    new (self) Unk_2451320;
    Unk_16124b0(reinterpret_cast<u64>(self->field_20), self->field_28);
}

// 0x7101612530
void Unk_1612530(void* a0) {
    Unk_1612530_Self* self = static_cast<Unk_1612530_Self*>(a0);
    Unk_1612530_Self_20* p0 = self->field_20;
    (p0->*self->field_10)();
}

// 0x7101616330
Unk_1616330_Return Unk_1616330(void* a0, void* a1, void* a2) {
    Unk_1616330_Self* self = static_cast<Unk_1616330_Self*>(a0);
    Unk_1616330_Arg2* p2_ = static_cast<Unk_1616330_Arg2*>(a2);
    u64 l0;
    Unk_1616400_Result_0** r0 = Unk_1616400(self, &l0, a1);
    Unk_1616400_Result_0* p0 = *r0;
    if (p0 != nullptr) {
        return {p0, 0};
    }
    Unk_1616400_Result_0* r1 = Unk_15b9340(0x148);
    new (reinterpret_cast<nn::nex::InetAddress*>(r1->field_20)) nn::nex::InetAddress(*reinterpret_cast<nn::nex::InetAddress*>(p2_));
    new (reinterpret_cast<nn::nex::InetAddress*>(r1->field_b0)) nn::nex::InetAddress(*reinterpret_cast<nn::nex::InetAddress*>(p2_->field_90));
    r1->field_140 = p2_->field_120;
    u64 v0 = l0;
    r1->field_0 = 0;
    r1->field_8 = 0;
    r1->field_10 = v0;
    *r0 = r1;
    Unk_1616330_Self_0* p1 = self->field_0->field_0;
    if (p1 != nullptr) {
        self->field_0 = p1;
    }
    std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
    ++self->field_10;
    return {r1, 1};
}

// 0x71016180e0
u64 nn::nex::InetAddress::Unk_16180e0() const {
    u32 v0 = field_c;
    u64 v1 = (static_cast<u64>(v0) & 0xffffffff) << 0x20;
    return static_cast<u64>(nn::socket::InetNtohs(field_a)) & 0xffffffff | v1;
}

// 0x7101619a10
bool Unk_1619a10(void* a0, void* a1, u32) {
    Unk_1619a10_Self* self = static_cast<Unk_1619a10_Self*>(a0);
    Unk_1619a10_Arg1* p1_ = static_cast<Unk_1619a10_Arg1*>(a1);
    u16 l0;
    l0 = nn::socket::InetNtohs(p1_->field_a);
    if (!self->field_b0->field_10->vf3(&l0)) {
        return false;
    }
    p1_->field_a = nn::socket::InetHtons(l0);
    self->field_b0->field_10->vf16(0x40);
    memcpy(self->field_10, reinterpret_cast<const void*>(p1_->field_8), 0x80);
    self->field_90 = p1_->field_88;
    return true;
}

// 0x7101622070
Unk_1622070_Return Unk_1622070(void* a0) {
    Unk_1622070_Self* self = static_cast<Unk_1622070_Self*>(a0);
    Unk_1622070_Return result;
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), static_cast<const char*>(self->field_28), static_cast<u64>(-1));
    return result;
}

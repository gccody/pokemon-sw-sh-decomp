// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c42a0;
struct Unk_15c42b0;
struct Unk_15ce600;
namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct Job; } }
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
    u64 _0[0x12];
};
struct Unk_15d8ba0_Localc0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d8ba0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15d8ba0_Localc0, field_8, 0x8);
struct Unk_15d8ba0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_15d8ba0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15d8ba0_Self, field_30, 0x30);
struct Unk_15dad40_Self_c0_8 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*);
};
struct Unk_15dad40_Self_c0;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x18];
    Unk_15dad40_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_c0, 0xc0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_15dad40_Self_c0 {
    u64 _0[0x1];
    Unk_15dad40_Self_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15dad40_Self_c0, field_8, 0x8);
struct Unk_15db3d0_Result1;
struct Unk_27f3770_Data_18_0_10_e8 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_15db3d0_Result1* vf15();
};
struct Unk_15db3d0_Result1_18_a0 {
    u64 _0[0x16];
    u8 field_b0[0x90];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1_18_a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1_18_a0, field_140, 0x140);
struct Unk_27f3770_Data_18_0_10 {
    u64 _0[0x1d];
    Unk_27f3770_Data_18_0_10_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_18_0_10, field_e8, 0xe8);
struct Unk_15db3d0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15db3d0_Arg1, field_68, 0x68);
struct Unk_15db3d0_Result1_18 {
    u64 _0[0x13];
    u8 field_98[0x8];
    u8 field_a0[0x10];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1_18, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1_18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1_18, field_b0, 0xb0);
struct Unk_27f3770_Data_18_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_18_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_18_0, field_10, 0x10);
struct Unk_15db3d0_Result1 {
    u64 _0[0x3];
    Unk_15db3d0_Result1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Result1, field_18, 0x18);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x3];
    u8 field_18[0x88];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15db3d0_S0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_S0, field_10, 0x10);
struct Unk_15de030_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15de030_Self {
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x60];
    u32 field_a8;
    u8 _ac[0x1c];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_15de030_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_15de030_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15de030_Self, field_c8, 0xc8);
struct Unk_15e70a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15e70a0_Self_50 {
    Unk_15e70a0_Self_50* field_0;
    Unk_15e70a0_Self_50* field_8;
    u8 field_10[0x8];
    nn::nex::InetAddress* field_18;
    u8 _20[0x8];
    void* field_28;
    u64 field_30;
    u64 field_38;
    void* field_40;
    u64 field_48;
    u64 field_50;
    void* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u16 field_78;
    bool field_7a;
};
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self_50, field_7a, 0x7a);
struct Unk_15e70a0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x40];
    Unk_15e70a0_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15e70a0_Self, field_60, 0x60);
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct nn::crypto::detail::Md5Impl {
    ~Md5Impl();
    u64 _0[0xc];
    u8 field_60[0x18];
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_60, 0x60);
struct Unk_15c42a0_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c42a0_Result, field_10, 0x10);
bool Unk_16182b0(void*, void*);
void Unk_1618510(void*, void*, u64);
void Unk_15bcba0(void*, void*);
void Unk_15dd760(void*, u32, void*);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_15e9b40(void*);
Unk_15db3d0_Result1_18_a0* Unk_1616220(void*, void*);
void Unk_1618200(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_15ce0f0(u64, u32);
void Unk_15ddd60(void*, void*);
Unk_15e70a0_Self_50* Unk_15b9340(u64);
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15e9900(void*, void*);
void Unk_15c6470(void*);
u64 Unk_15ce600_get(const Unk_15ce600*);
void Unk_15c42c0(void*, u64, u64);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
void Unk_15c42d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_15c42a0_Result* Unk_15c42a0_get(const Unk_15c42a0*);

// 0x71015d8ba0
bool Unk_15d8ba0(void* a0) {
    Unk_15d8ba0_Self* self = static_cast<Unk_15d8ba0_Self*>(a0);
    nn::nex::InetAddress l0;
    bool v0;
    if (Unk_16182b0(&l0, self->field_20)) {
        Unk_15d8ba0_Localc0 l1;
        l1.field_0 = 0;
        l1.field_8 = 0;
        Unk_1618510(&l0, &l1, 0x10);
        Unk_15bcba0(self->field_30, &l1);
        v0 = true;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x71015dad40
void Unk_15dad40(void* a0) {
    Unk_15dad40_Self_c0* p0 = static_cast<nn::nex::Job*>(a0)->field_c0;
    if (p0 != nullptr) {
        p0->field_8->vf16(p0);
        static_cast<nn::nex::Job*>(a0)->field_c0 = nullptr;
    }
    Unk_15bbc10 l0(0x80010004);
    Unk_15dd760(a0, 4, &l0);
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x71015db3d0
bool Unk_15db3d0(void*, void* a1) {
    Unk_15db3d0_Arg1* p1_ = static_cast<Unk_15db3d0_Arg1*>(a1);
    nn::nex::InetAddress l0;
    Unk_27f3770_Data_18_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_18_0**>(reinterpret_cast<Unk_15db3d0_S0*>(static_cast<u64*>(p1)[v0])->field_10);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_18_0**>(Unk_27f3770.field_18);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_18_0**>(Unk_27f3770.field_18);
    }
    Unk_15db3d0_Result1_18* p3 = (*p2)->field_10->field_e8->vf15()->field_18;
    if (p1_->field_68 == 0) {
        Unk_15e9b40(p1_);
    }
    Unk_15db3d0_Result1_18_a0* r0 = Unk_1616220(p3->field_98, p1_->field_8);
    bool v1;
    if (static_cast<void*>(reinterpret_cast<Unk_15db3d0_Result1_18_a0*>(p3->field_a0)) != r0) {
        void* p4 = r0->field_b0;
        r0->field_140 = p3->field_b0;
        Unk_1618200(&l0, p4);
        v1 = true;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x71015de030
void Unk_15de030(void* a0) {
    Unk_15de030_Self* self = static_cast<Unk_15de030_Self*>(a0);
    reinterpret_cast<Unk_15de030_Self_c8*>(&self->field_c8)->vf2();
    Unk_15bbc10 l0;
    new (&l0) Unk_15bbc10(0x80010001);
    if (self->field_a8 == l0.field_0) {
        Unk_15ce0f0(reinterpret_cast<u64>(self), 1);
        self->field_44 = 0xa;
    } else {
        new (&l0) Unk_15bbc10(0x80010004);
        Unk_15ddd60(self, &l0);
    }
    reinterpret_cast<Unk_15de030_Self_c8*>(&self->field_c8)->vf4();
}

// 0x71015e70a0
void Unk_15e70a0(void* a0, void* a1) {
    Unk_15e70a0_Self* self = static_cast<Unk_15e70a0_Self*>(a0);
    reinterpret_cast<Unk_15e70a0_Self_8*>(&self->field_8)->vf2();
    Unk_15e70a0_Self_50* p0 = reinterpret_cast<Unk_15e70a0_Self_50*>(&self->field_50);
    Unk_15e70a0_Self_50* r0 = Unk_15b9340(0x80);
    r0->field_0 = nullptr;
    void* p1 = r0->field_10;
    new (reinterpret_cast<u8*>(r0) + 0x10) Unk_24510b0;
    r0->field_30 = 0;
    r0->field_28 = &r0->field_30;
    r0->field_48 = 0;
    r0->field_38 = 0;
    r0->field_40 = &r0->field_48;
    r0->field_50 = 0;
    r0->field_58 = &r0->field_60;
    r0->field_60 = 0;
    r0->field_68 = 0;
    r0->field_70 = 0;
    r0->field_78 = 1;
    r0->field_7a = false;
    nn::nex::InetAddress* r1 = Unk_15b6dc0(0x90);
    if (r1 != nullptr) {
        new (r1) nn::nex::InetAddress();
    }
    r0->field_18 = r1;
    Unk_15e9900(p1, a1);
    r0->field_8 = p0;
    Unk_15e70a0_Self_50* p2 = self->field_50;
    r0->field_0 = p2;
    p2->field_8 = r0;
    ++self->field_60;
    self->field_50 = r0;
    reinterpret_cast<Unk_15e70a0_Self_8*>(&self->field_8)->vf4();
}

// 0x71015e7d20
void Unk_15e7d20(void*, void* a1, u64 a2, u64 a3, void* a4) {
    nn::crypto::detail::Md5Impl l0;
    Unk_15c6470(&l0);
    nn::crypto::detail::Md5Impl l1;
    Unk_15c6470(&l1);
    u64 r0 = Unk_15ce600_get(static_cast<const Unk_15ce600*>(a1));
    Unk_15c42c0(&l0, r0, Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a1)));
    u64 r1 = Unk_15ce600_get(static_cast<const Unk_15ce600*>(a1));
    Unk_15c42c0(&l1, r1, Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a1)));
    Unk_15c42c0(&l0, a2, 8);
    Unk_15c42c0(&l1, a3, 8);
    Unk_15c42d0(&l0);
    Unk_15c42d0(&l1);
    memcpy(Unk_15c42a0_get(static_cast<const Unk_15c42a0*>(a4)), reinterpret_cast<const void*>(l0.field_60), 0x10);
    memcpy(Unk_15c42a0_get(static_cast<const Unk_15c42a0*>(a4))->field_10, reinterpret_cast<const void*>(l1.field_60), 0x10);
}

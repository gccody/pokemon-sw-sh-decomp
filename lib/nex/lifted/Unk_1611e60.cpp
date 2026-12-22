// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct String; } }
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_1611e60_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1611e60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1611e60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1611e60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1611e60_Arg1, field_b0, 0xb0);
struct Unk_1618510_Self {
    u32 _0[0x3];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1618510_Self, field_c, 0xc);
struct Unk_16188f0_Self_8;
struct Unk_16188f0_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_16188f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16188f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16188f0_Self, field_8, 0x8);
struct Unk_16188f0_S0;
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_16188f0_Locald0 {
    u64 _0[0x1];
    u8 field_8[0x1];
    u8 field_9;
    u8 _a[0x2];
    u32 field_c;
    u8 _10[0x78];
    u32 field_88;
    u8 _8c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16188f0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16188f0_Locald0, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_16188f0_Locald0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16188f0_Locald0, field_88, 0x88);
struct Unk_15bbf10_Result {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    bool field_20;
    u8 _21[0xf];
    void* field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15bbf10_Result, field_38, 0x38);
struct Unk_16188f0_Self_8 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_16188f0_Self_8, field_0, 0x0);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368() {}
};
struct Unk_161e5f0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_161e5f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161e5f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_161e5f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_161e5f0_Arg1, field_28, 0x28);
void Unk_1611e60(u64, void*);
void Unk_15b9390(u64);
namespace nn { namespace socket { void InetNtop(s32, const void*, char*, u32); }}
void Unk_15bd510(void*, void*, u64);
void Unk_15bbf60(void*);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_1624da0(void*);
Unk_15bbf10_Result* Unk_15bbf10(u64);
namespace nn { namespace socket { u32 InetHtonl(u32); }}
namespace nn { namespace socket { u32 InetNtohl(u32); }}
u32 Unk_161e220(void*, void*, u64, void*, void*, u32);

// 0x7101611e60
void Unk_1611e60(u64 a0, void* a1) {
    Unk_1611e60_Arg1* p1_ = static_cast<Unk_1611e60_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1611e60(a0, p1_->field_0);
    Unk_1611e60(a0, p1_->field_8);
    nn::nex::InetAddress* p0 = reinterpret_cast<nn::nex::InetAddress*>(p1_->field_b0);
    nn::nex::InetAddress* p1 = reinterpret_cast<nn::nex::InetAddress*>(p1_->field_20);
    p0->~InetAddress();
    p1->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101618510
bool Unk_1618510(void* a0, void* a1, u64 a2) {
    Unk_1618510_Self* self = static_cast<Unk_1618510_Self*>(a0);
    if (a2 < 0x10) {
        return false;
    }
    u32 l0[0x5];
    nn::socket::InetNtop(2, reinterpret_cast<const void*>(self->field_c), reinterpret_cast<char*>(l0), 0x14);
    Unk_15bd510(l0, a1, a2);
    return true;
}

// 0x71016188f0
bool Unk_16188f0(void* a0) {
    Unk_16188f0_Self* self = static_cast<Unk_16188f0_Self*>(a0);
    Unk_16188f0_Self_8* p0 = self->field_8;
    self->field_0 = 0;
    if (p0 != nullptr) {
        void* p1 = reinterpret_cast<u8*>(p0) - 0x8;
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x8);
        if (v0 != 0) {
            u64 v1 = v0 * 0x38;
            do {
                Unk_16188f0_S0* p2 = reinterpret_cast<Unk_16188f0_S0*>(reinterpret_cast<u8*>(p0) + v1);
                new (reinterpret_cast<u8*>(p2) - 0x28) Unk_23a2630;
                reinterpret_cast<nn::nex::String*>(reinterpret_cast<u8*>(p2) - 0x28)->Unk_15bc310();
                v1 = v1 - 0x38;
            } while (v1 != 0);
        }
        Unk_15bbf60(p1);
        self->field_8 = nullptr;
    }
    Unk_16188f0_Locald0 l0;
    new (&l0) Unk_2453368;
    memset(l0.field_8, 0, 0x10);
    l0.field_88 = 0;
    l0.field_9 = 2;
    if (!Unk_1624da0(&l0)) {
        return false;
    }
    Unk_15bbf10_Result* r0 = Unk_15bbf10(0x40);
    Unk_16188f0_Self_8* p3;
    if (r0 != nullptr) {
        r0->field_0 = 1;
        r0->field_8 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x18) Unk_23a2630;
        r0->field_20 = false;
        r0->field_30 = &r0->field_20;
        r0->field_10 = 0;
        r0->field_38 = 0x10;
        p3 = reinterpret_cast<Unk_16188f0_Self_8*>(&r0->field_8);
    } else {
        p3 = nullptr;
    }
    self->field_8 = p3;
    p3->field_0 = nn::socket::InetHtonl(nn::socket::InetNtohl(l0.field_c));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self->field_8) + 0x4) = 0xffffffffffffff;
    self->field_0 = 1;
    return true;
}

// 0x710161e5f0
void Unk_161e5f0(void* a0, void* a1, void* a2) {
    Unk_161e5f0_Arg1* p1_ = static_cast<Unk_161e5f0_Arg1*>(a1);
    u64 l0;
    l0 = 0;
    u64 v0 = p1_->field_10;
    u64 v1 = p1_->field_20;
    u64 v2 = p1_->field_28;
    if (Unk_161e220(a0, static_cast<u8*>(reinterpret_cast<void*>(v0)) + v2, v1 - v2, &l0, a2, 1) != 0) {
        return;
    }
    p1_->field_18 = l0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_161e220_InetAddress;
struct Unk_161e220_Target;
namespace nn { namespace nex { struct InetAddress; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
struct Unk_1610540_Arg1_8_Links {
    Unk_1610540_Arg1_8_Links* field_0;
    Unk_1610540_Arg1_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1610540_Arg1_8_Links, 0x10);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1610540_Self {
    Unk_1610540_Self* field_0;
    Unk_1610540_Self* field_8;
    u64 field_10;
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
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1610540_Self, field_7a, 0x7a);
struct nn::nex::InetAddress {
    InetAddress();
};
struct Unk_1610540_Arg1 {
    Unk_1610540_Arg1_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_1610540_Arg1, field_0, 0x0);
struct Unk_1610540_Arg1_8 {
    Unk_1610540_Arg1_8_Links field_0;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1610540_Arg1_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610540_Arg1_8, field_10, 0x10);
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_161e310_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_161e310_Self_88;
struct Unk_161e310_Self {
    u64 _0[0x11];
    Unk_161e310_Self_88* field_88;
    u8 _90[0x20];
    u8 field_b0;
    u8 field_b1;
    u8 _b2[0x6];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b1, 0xb1);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b8, 0xb8);
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_161e310_Self_88_10 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
    u8 _18[0x10];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_38, 0x38);
struct Unk_161e310_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161e310_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161e310_S1, field_c, 0xc);
struct Unk_161e310_Self_88 {
    u64 _0[0x2];
    Unk_161e310_Self_88_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88, field_10, 0x10);
struct Unk_161e310_S0 {
    u64 _0[0x1];
    Unk_161e310_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_161e310_S0, field_8, 0x8);
Unk_1610540_Self* Unk_15b9340(u64);
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15e9900(void*, void*);
void Unk_15b8e10(u32);
void Unk_161f7f0(void*, u32);
u32 Unk_16200a0(void*, void*, void*, u64, void*, void*, u32);

// 0x7101610540
void Unk_1610540(void* a0, void* a1) {
    Unk_1610540_Self* self = static_cast<Unk_1610540_Self*>(a0);
    Unk_1610540_Arg1* p1_ = static_cast<Unk_1610540_Arg1*>(a1);
    self->field_0 = self;
    self->field_8 = self;
    self->field_10 = 0;
    Unk_1610540_Arg1_8* p0 = reinterpret_cast<Unk_1610540_Arg1_8*>(p1_->field_0.field_8);
    if (&p1_->field_0 == &p0->field_0) {
        return;
    }
    Unk_1610540_Arg1_8* p1 = p0;
    do {
        void* p2 = p1->field_10;
        Unk_1610540_Self* r0 = Unk_15b9340(0x80);
        r0->field_0 = nullptr;
        void* p3 = &r0->field_10;
        new (reinterpret_cast<u8*>(r0) + 0x10) Unk_24510b0;
        r0->field_30 = 0;
        r0->field_28 = &r0->field_30;
        r0->field_48 = 0;
        r0->field_38 = 0;
        r0->field_40 = &r0->field_48;
        r0->field_60 = 0;
        r0->field_50 = 0;
        r0->field_58 = &r0->field_60;
        r0->field_78 = 1;
        r0->field_7a = false;
        r0->field_68 = 0;
        r0->field_70 = 0;
        nn::nex::InetAddress* r1 = Unk_15b6dc0(0x90);
        if (r1 != nullptr) {
            new (r1) nn::nex::InetAddress();
        }
        r0->field_18 = r1;
        Unk_15e9900(p3, p2);
        r0->field_8 = self;
        Unk_1610540_Self* p4 = self->field_0;
        r0->field_0 = p4;
        p4->field_8 = r0;
        self->field_0 = r0;
        ++self->field_10;
        Unk_1610540_Arg1_8* p5 = reinterpret_cast<Unk_1610540_Arg1_8*>(p1->field_0.field_8);
        p1 = p5;
    } while (&p1_->field_0 != &p1->field_0);
}

// 0x710161e310
u32 Unk_161e310(Unk_161e220_Target* a0, void* a1, u64 a2, u64* a3, Unk_161e220_InetAddress* a4, u32 a5) {
    Unk_161e310_Self* self = reinterpret_cast<Unk_161e310_Self*>(a0);
    if (self->field_b0 == 0) {
        reinterpret_cast<Unk_161e310_Self_b8*>(&self->field_b8)->vf2();
        self->field_b0 = self->field_b1;
        reinterpret_cast<Unk_161e310_Self_b8*>(&self->field_b8)->vf4();
        u8 v0 = self->field_b0;
        if (v0 == 0) {
            if (a5 & 1) {
                return 1;
            }
            Unk_15b8e10(1);
            return 1;
        }
    }
    Unk_161e310_Self_88_10* p0 = self->field_88->field_10;
    Unk_161e310_Self_88_10* p2;
    if (p0->field_30 == 0) {
        u64 v1 = static_cast<u64>(static_cast<u32>(a5 & 1 ? 0 : 0x64));
        Unk_161f7f0(self, v1);
        Unk_161e310_Self_88_10* p1 = self->field_88->field_10;
        if (p1->field_30 == 0) {
            return 1;
        }
        p2 = p1;
    } else {
        p2 = p0;
    }
    std::__1::__vector_base_common<true>* p3 = reinterpret_cast<std::__1::__vector_base_common<true>*>(&p2->field_8);
    u64 v2 = p2->field_28 % p2->field_38;
    void* p4 = p2->field_8;
    if (static_cast<u64>(static_cast<s64>(p2->field_10 - reinterpret_cast<u64>(p4)) >> 4) <= v2) {
        p3->__throw_out_of_range();
    }
    u32 r0 = Unk_16200a0(self, static_cast<Unk_Stride<0x10>*>(p4) + v2, a1, a2, a3, a4, a5 | 1);
    Unk_161e310_Self_88_10* p5 = self->field_88->field_10;
    u64 v3 = p5->field_28;
    Unk_161e310_S0* p6 = &static_cast<Unk_161e310_S0*>(p5->field_8)[v3];
    p5->field_28 = v3 + 1;
    Unk_161e310_S1* p7 = p6->field_8;
    if (p7 != nullptr) {
        u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p7->field_8), -1);
        if (v4 == 0) {
            p7->vf2();
            u32 v5 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p7->field_c), -1);
            if (v5 == 0) {
                p7->vf1();
            }
        }
        *reinterpret_cast<Unk_161e310_S1**>(reinterpret_cast<u8*>(p6) + 0x8) = nullptr;
    }
    p5->field_28 = p5->field_28 % p5->field_38;
    --p5->field_30;
    return r0;
}

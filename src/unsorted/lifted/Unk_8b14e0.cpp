// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b8b0;
struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_8b14e0_Arg1 {
    u64 field_0;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u8 field_12;
    u8 field_13;
};
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Arg1, field_13, 0x13);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2432540 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_8b14e0_Self_20_9d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7be8;
struct Unk_8b14e0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_8b14e0_Self_18* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_8b14e0_Self_20_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8b14e0_Self_20;
struct Unk_8b14e0_Self {
    u8 _0[0x18];
    Unk_8b14e0_Self_18* field_18;
    Unk_8b14e0_Self_20* field_20;
    u8 _28[0xc8];
    u64 field_f0;
    u8 _f8[0x8];
    u32 field_100;
    u32 field_104;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
    u32 field_114;
    u8 _118[0x8];
    u32 field_120;
    u16 field_124;
    u8 _126[0x4];
    u16 field_12a;
    u8 field_12c[0x110];
    u8 field_23c[0x21d4];
    u8 field_2410[0x820];
    u8 field_2c30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_12a, 0x12a);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_2410, 0x2410);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self, field_2c30, 0x2c30);
struct Unk_8b14e0_Self_20 {
    u8 _0[0x3a7];
    u8 field_3a7;
    u8 _3a8[0x8];
    u32 field_3b0;
    u16 field_3b4;
    u8 _3b6[0xa];
    u32 field_3c0;
    u16 field_3c4;
    u8 _3c6[0x3a];
    void* field_400;
    Unk_23a7be8* field_408;
    u8 _410[0x5c0];
    void* field_9d0;
    Unk_2432540* field_9d8;
};
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_3b4, 0x3b4);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_8b14e0_Self_20, field_9d8, 0x9d8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_136b8b0_set(Unk_136b8b0*, const void*);
void Unk_785110(void*, u64);
extern u32 Unk_2771620;

// 0x71008b14e0
void Unk_8b14e0(void* a0, void* a1) {
    Unk_8b14e0_Self* self = static_cast<Unk_8b14e0_Self*>(a0);
    Unk_8b14e0_Arg1* p1_ = static_cast<Unk_8b14e0_Arg1*>(a1);
    p1_->field_8 = self->field_100;
    p1_->field_0 = self->field_f0;
    p1_->field_13 = self->field_114;
    p1_->field_12 = self->field_110;
    p1_->field_c = self->field_104;
    p1_->field_e = self->field_108;
    p1_->field_10 = self->field_10c;
    Unk_8b14e0_Self_20* p0 = self->field_20;
    u32 v0 = self->field_120;
    p0->field_3b4 = self->field_124;
    p0->field_3b0 = v0;
    Unk_8b14e0_Self_20* p1 = self->field_20;
    u32 v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x126);
    p1->field_3c4 = self->field_12a;
    p1->field_3c0 = v1;
    Unk_8b14e0_Self_20* p2 = self->field_20;
    Unk_8b14e0_Self_20* p3;
    if (p2->field_9d8 != nullptr) {
        p3 = p2;
    } else {
        Unk_New l0;
        Unk_2432540* r0 =
            (&l0)->Create<Unk_2432540>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_18));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8b14e0_Self_20_9d8_48*>(&r0->field_48)->vf2();
        }
        Unk_8b14e0_Self_20* p4 = self->field_20;
        Unk_2432540* p5 = p4->field_9d8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_8b14e0_Self_20_9d8_48*>(&p5->field_48)->vf3();
            p4->field_9d8 = nullptr;
        }
        p4->field_9d8 = r0;
        Unk_8b14e0_Self_20* p6 = self->field_20;
        p3 = p6;
    }
    Unk_8b14e0_Self_20* p11;
    if (p3->field_408 == nullptr) {
        Unk_8b14e0_Self_18* p7 = self->field_18;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p7);
        ++r1->field_80;
        Unk_23a7be8* r2 = p7->vf2(0x90, 8);
        if (r2 == nullptr) {
            p7->vf23();
        }
        new (r2) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(self->field_18));
        r2->field_8 = p7;
        r2->field_10 = r2;
        r2->field_18 = 0x90;
        r2->field_20 = 8;
        --r1->field_80;
        if (r2 != nullptr) {
            reinterpret_cast<Unk_8b14e0_Self_20_408_48*>(&r2->field_48)->vf2();
        }
        Unk_8b14e0_Self_20* p8 = self->field_20;
        Unk_23a7be8* p9 = p8->field_408;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_8b14e0_Self_20_408_48*>(&p9->field_48)->vf3();
            p8->field_408 = nullptr;
        }
        p8->field_408 = r2;
        Unk_8b14e0_Self_20* p10 = self->field_20;
        p11 = p10;
    } else {
        p11 = p3;
    }
    Unk_136b8b0_set(static_cast<Unk_136b8b0*>(p11->field_9d0),
                    reinterpret_cast<const void*>(self->field_12c));
    Unk_136b8b0_set(reinterpret_cast<Unk_136b8b0*>(self->field_20->field_9d8),
                    reinterpret_cast<const void*>(self->field_23c));
    Unk_785110(self->field_20->field_400, reinterpret_cast<u64>(self->field_2410));
    Unk_785110(self->field_20->field_408, reinterpret_cast<u64>(self->field_2c30));
    self->field_20->field_3a7 = 1;
}

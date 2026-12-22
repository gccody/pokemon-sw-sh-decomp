// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1365920;
struct Unk_239a418_Allocator;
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
struct Unk_1043a20_Self_8;
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1043a20_Self_8* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_1043a20_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240add0;
struct Unk_1043a20_Self {
    u64 _0[0x1];
    Unk_1043a20_Self_8* field_8;
    u8 _10[0x60];
    Unk_76f440* field_70;
    Unk_240add0* field_78;
    Unk_1043a20_Self_8* field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u32 field_9c;
    u8 field_a0;
    u8 _a1[0x27];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1043a20_Self, field_c8, 0xc8);
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    Unk_240add0(void*);
};
struct Unk_1043a20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_24ba4e0_Data_0_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1043a20_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Local58_0;
struct Unk_1043a20_Local58 {
    Unk_1043a20_Local58() {}
    Unk_1043a20_Local58(const Unk_1043a20_Local58&);
    Unk_1043a20_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local58, field_0, 0x0);
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043a20_Local88_18;
struct Unk_1043a20_Local88 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1043a20_Local88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88, field_18, 0x18);
struct Unk_1043a20_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1043a20_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x18];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
struct Unk_1043a20_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Arg1_0, field_48, 0x48);
struct Unk_1043a20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Arg2_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_1043a20_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local58_0, field_48, 0x48);
struct Unk_1043a20_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043a20_Local88_18, field_48, 0x48);
struct Unk_1044160_Self_0;
struct Unk_1044160_Self_0 {
    u64 _0[0x15];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self_0, field_a8, 0xa8);
struct Unk_1044b60_Self_0;
struct Unk_1044b60_Self_0 {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self_0, field_a0, 0xa0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f6c0(void*, void*);
void Unk_1365920_clearField60(Unk_1365920*);
Unk_1043a20_Local58 Unk_1045110(u64, void*, void*, void*, u32, void*);
void Unk_1350770(u64, u32, u32, void*);
void Unk_12fac60(void*, void*);
void Unk_1350010(u64, void*, void*, u32, u32);
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101043a20
u64 Unk_1043a20(void* a0, void* a1, void* a2) {
    Unk_1043a20_Self* self = static_cast<Unk_1043a20_Self*>(a0);
    Unk_1043a20_Arg1_0** p1_ = static_cast<Unk_1043a20_Arg1_0**>(a1);
    Unk_1043a20_Arg2_0** p2_ = static_cast<Unk_1043a20_Arg2_0**>(a2);
    Unk_1043a20_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_76f440* r1 = p0->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1043a20_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_76f440* p1 = self->field_70;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1043a20_Self_70_48*>(&p1->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r1;
    Unk_76f6c0(r1, *p1_);
    Unk_1043a20_Self_8* p2 = self->field_8;
    Unk_240add0* r2 = reinterpret_cast<Unk_240add0*>(p2->vf2(0x10, 8));
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p2);
    ++r3->field_80;
    new (r2) Unk_240add0(p2);
    --r3->field_80;
    Unk_240add0* p3 = self->field_78;
    self->field_78 = r2;
    Unk_1043a20_Self_8** p4;
    u64* p5;
    u64* p6;
    if (p3 != nullptr) {
        p3->vf1();
        self->field_80->vf3(p3, self->field_88, self->field_90);
        p4 = &self->field_80;
        p5 = &self->field_88;
        p6 = &self->field_90;
    } else {
        p4 = &self->field_80;
        p5 = &self->field_88;
        p6 = &self->field_90;
    }
    *p4 = p2;
    *p5 = 0x10;
    *p6 = 8;
    Unk_24ba4e0_Data_0_240* p7 = Unk_24ba4e0->field_240;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p7->field_48)->vf2();
    }
    Unk_1365920_clearField60(reinterpret_cast<Unk_1365920*>(p7));
    Unk_240add0* p8 = self->field_78;
    Unk_1043a20_Self_8* p9 = self->field_8;
    Unk_1043a20_Arg1_0* p10 = *p1_;
    Unk_1043a20_Local58 l2;
    Unk_1043a20_Arg1_0* l0;
    l0 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1043a20_Arg1_0_48*>(&p10->field_48)->vf2();
    }
    Unk_1043a20_Arg2_0* p11 = *p2_;
    Unk_1043a20_Arg2_0* l1;
    l1 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1043a20_Arg2_0_48*>(&p11->field_48)->vf2();
    }
    new (&l2) Unk_1043a20_Local58(
        Unk_1045110(reinterpret_cast<u64>(p8), p9, &l0, &l1, 3, self->field_c8));
    Unk_1043a20_Arg2_0* p12 = l1;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1043a20_Arg2_0_48*>(&p12->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1043a20_Arg1_0* p13 = l0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1043a20_Arg1_0_48*>(&p13->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_24ba4e0_Data_0_220* p14 = Unk_24ba4e0->field_220;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p14->field_48)->vf2();
    }
    Unk_1350770(reinterpret_cast<u64>(p14), self->field_98, self->field_9c, self->field_8);
    Unk_1043a20_Local58_0* p15 = l2.field_0;
    Unk_1043a20_Local88 l3;
    l3.field_0 = 0x92eb0e4bc9e6b9bf;
    l3.field_8 = "MEET_BY_TRADE";
    l3.field_10 = 0xd;
    l3.field_18 = nullptr;
    Unk_1043a20_Local58_0* l4;
    l4 = p15;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p15->field_48)->vf2();
    }
    Unk_12fac60(&l3, &l4);
    Unk_1043a20_Local58_0* p16 = l4;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p16->field_48)->vf3();
        l4 = nullptr;
    }
    Unk_1043a20_Local88_18* p17 = l3.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1043a20_Local88_18_48*>(&p17->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    Unk_1043a20_Local58_0* p18 = l2.field_0;
    Unk_1043a20_Local58_0* l5;
    l5 = p18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p18->field_48)->vf2();
    }
    Unk_1350010(reinterpret_cast<u64>(p14), &l5, self->field_8, self->field_98, self->field_9c);
    Unk_1043a20_Local58_0* p19 = l5;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p19->field_48)->vf3();
        l5 = nullptr;
    }
    self->field_a0 = 1;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p14->field_48)->vf3();
    }
    Unk_1043a20_Local58_0* p20 = l2.field_0;
    u64 v2;
    if (p20 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_1043a20_Local58_0_48*>(&p20->field_48)->vf3();
        l2.field_0 = nullptr;
        v2 = r4;
    } else {
        v2 = 0;
    }
    if (p7 == nullptr) {
        return v2;
    }
    return reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p7->field_48)->vf3();
}

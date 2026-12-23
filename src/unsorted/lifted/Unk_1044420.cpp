// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <stdlib.h>

struct Unk_1365920;
struct Unk_239a418_Allocator;
namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1044420_Self_8;
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1044420_Self_8* field_8;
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
struct Unk_1044420_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240add0;
struct Unk_1044420_Self {
    u64 _0[0x1];
    Unk_1044420_Self_8* field_8;
    u8 _10[0x60];
    Unk_76f440* field_70;
    Unk_240add0* field_78;
    Unk_1044420_Self_8* field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 field_9c;
    u8 _9d[0x23];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1044420_Self, field_c0, 0xc0);
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    Unk_240add0(void*);
};
struct Unk_1044420_Self_8 {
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
struct Unk_1044420_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1044420_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1044420_Local58_0;
struct Unk_1044420_Local58 {
    Unk_1044420_Local58() {}
    Unk_1044420_Local58(const Unk_1044420_Local58&);
    Unk_1044420_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Local58, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1044420_Local88_18;
struct Unk_1044420_Local88 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1044420_Local88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1044420_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1044420_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1044420_Local88, field_18, 0x18);
struct Unk_1044420_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1044420_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x48];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
struct Unk_1044420_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Arg1_0, field_48, 0x48);
struct Unk_1044420_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Arg2_0, field_48, 0x48);
struct Unk_1044420_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Local58_0, field_48, 0x48);
struct Unk_1044420_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044420_Local88_18, field_48, 0x48);
namespace nn { namespace os { Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot); }}
void Unk_76f6c0(void*, void*);
void Unk_1365920_clearField60(Unk_1365920*);
Unk_1044420_Local58 Unk_1045110(u64, void*, void*, void*, u32, void*);
void Unk_12fac60(void*, void*);
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101044420
u64 Unk_1044420(void* a0, void* a1, void* a2) {
    Unk_1044420_Self* self = static_cast<Unk_1044420_Self*>(a0);
    Unk_1044420_Arg1_0** p1_ = static_cast<Unk_1044420_Arg1_0**>(a1);
    Unk_1044420_Arg2_0** p2_ = static_cast<Unk_1044420_Arg2_0**>(a2);
    Unk_1044420_Local58 l2;
    Unk_1044420_Arg1_0* l0;
    Unk_1044420_Arg2_0* l1;
    Unk_1044420_Local88 l3;
    Unk_1044420_Local58_0* l4;
    Unk_1044420_Self_8* p0;
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_76f440* r1;
    Unk_76f440* p1;
    Unk_1044420_Self_8* p2;
    Unk_76f440* r2;
    Unk_17e9010_Result* r3;
    u64 v1;
    Unk_240add0* r4;
    Unk_240add0* p3;
    Unk_1044420_Self_8** p4;
    Unk_24ba4e0_Data_0_240* p5;
    Unk_240add0* p6;
    Unk_1044420_Self_8* p7;
    Unk_1044420_Arg1_0* p8;
    Unk_1044420_Arg2_0* p9;
    Unk_1044420_Arg2_0* p10;
    Unk_1044420_Arg1_0* p11;
    Unk_24ba5a8_Data_0_90* p12;
    Unk_24ba5a8_Data_0_90_58* p13;
    Unk_1044420_Local58_0* p14;
    Unk_1044420_Local58_0* p15;
    Unk_1044420_Local88_18* p16;
    Unk_1044420_Local58_0* p17;
    u64 r5;
    u64 v2;
    u64 r6;
    label0:;
    p0 = self->field_8;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (!(v0 < 0x10)) {
        label1:;
        abort();
    }
    label2:;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    r1 = p0->vf2(0xb8, 8);
    if (r1 == nullptr) {
        label3:;
        p0->vf23();
    }
    label4:;
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        label5:;
        reinterpret_cast<Unk_1044420_Self_70_48*>(&r1->field_48)->vf2();
    }
    label6:;
    p1 = self->field_70;
    if (p1 != nullptr) {
        label7:;
        reinterpret_cast<Unk_1044420_Self_70_48*>(&p1->field_48)->vf3();
        self->field_70 = nullptr;
    }
    label8:;
    self->field_70 = r1;
    Unk_76f6c0(r1, *p1_);
    p2 = self->field_8;
    r2 = p2->vf2(0x10, 8);
    r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v1 = r3->field_80;
    if (!(v1 < 0x10)) {
        label9:;
        abort();
    }
    label10:;
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p2);
    ++r3->field_80;
    r4 = new (r2) Unk_240add0(p2);
    --r3->field_80;
    p3 = self->field_78;
    self->field_78 = r4;
    if (p3 != nullptr) {
        label11:;
        p3->vf1();
        self->field_80->vf3(p3, self->field_88, self->field_90);
        p4 = &self->field_80;
    } else {
        label12:;
        p4 = &self->field_80;
    }
    label13:;
    *p4 = p2;
    *&self->field_88 = 0x10;
    *&self->field_90 = 8;
    p5 = Unk_24ba4e0->field_240;
    if (p5 != nullptr) {
        label14:;
        reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p5->field_48)->vf2();
    }
    label15:;
    Unk_1365920_clearField60(reinterpret_cast<Unk_1365920*>(p5));
    p6 = self->field_78;
    p7 = self->field_8;
    p8 = *p1_;
    l0 = p8;
    if (p8 != nullptr) {
        label16:;
        reinterpret_cast<Unk_1044420_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    label17:;
    p9 = *p2_;
    l1 = p9;
    if (p9 != nullptr) {
        label18:;
        reinterpret_cast<Unk_1044420_Arg2_0_48*>(&p9->field_48)->vf2();
    }
    label19:;
    new (&l2) Unk_1044420_Local58(Unk_1045110(reinterpret_cast<u64>(p6), p7, &l0, &l1, 3, self->field_c0));
    p10 = l1;
    if (p10 != nullptr) {
        label20:;
        reinterpret_cast<Unk_1044420_Arg2_0_48*>(&p10->field_48)->vf3();
        l1 = nullptr;
    }
    label21:;
    p11 = l0;
    if (p11 != nullptr) {
        label22:;
        reinterpret_cast<Unk_1044420_Arg1_0_48*>(&p11->field_48)->vf3();
        l0 = nullptr;
    }
    label23:;
    p12 = Unk_24ba5a8->field_90;
    if (p12 != nullptr) {
        label24:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p12->field_48)->vf2();
    }
    label25:;
    p13 = p12->field_58;
    if (p13 != nullptr) {
        label26:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p13->field_48)->vf2();
    }
    label27:;
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p12->field_48)->vf3();
    p14 = l2.field_0;
    l3.field_0 = 0x92eb0e4bc9e6b9bf;
    l3.field_8 = "MEET_BY_TRADE";
    l3.field_10 = 0xd;
    l3.field_18 = nullptr;
    l4 = p14;
    if (p14 != nullptr) {
        label28:;
        reinterpret_cast<Unk_1044420_Local58_0_48*>(&p14->field_48)->vf2();
    }
    label29:;
    Unk_12fac60(&l3, &l4);
    p15 = l4;
    if (p15 != nullptr) {
        label30:;
        reinterpret_cast<Unk_1044420_Local58_0_48*>(&p15->field_48)->vf3();
        l4 = nullptr;
    }
    label31:;
    p16 = l3.field_18;
    if (p16 != nullptr) {
        label32:;
        reinterpret_cast<Unk_1044420_Local88_18_48*>(&p16->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    label33:;
    p13->vf6(self->field_98, l2.field_0);
    self->field_9c = 1;
    if (p13 != nullptr) {
        label34:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p13->field_48)->vf3();
    }
    label35:;
    p17 = l2.field_0;
    if (p17 != nullptr) {
        label36:;
        r5 = reinterpret_cast<Unk_1044420_Local58_0_48*>(&p17->field_48)->vf3();
        l2.field_0 = nullptr;
        v2 = r5;
    } else {
        label37:;
        v2 = 0;
    }
    label38:;
    if (p5 != nullptr) {
        label39:;
        r6 = reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p5->field_48)->vf3();
        label40:;
        return r6;
    }
    label41:;
    return v2;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_9632d0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9632d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9632d0_Local50, field_8, 0x8);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c29c0;
struct Unk_9632d0_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c29c0* vf2(u64, u64);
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
struct Unk_23c29c0 {
    Unk_23c29c0(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_9632d0_Self_d8* field_8;
    Unk_23c29c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_48, 0x48);
struct Unk_9632d0_Self_928_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9632d0_Self {
    u64 _0[0x1b];
    Unk_9632d0_Self_d8* field_d8;
    u8 _e0[0x840];
    u64 field_920;
    Unk_23c29c0* field_928;
    u8 _930[0x110];
    u8 field_a40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9632d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9632d0_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_9632d0_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_9632d0_Self, field_a40, 0xa40);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_24ba6d8_Data_0_388 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_388, field_190, 0x190);
struct Unk_24ba6d8_Data_0 {
    u64 _0[0x71];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
struct Unk_965ae0_Self {
    u64 _0[0xb7];
    void* field_5b8;
};
PKMN_OFFSET_ASSERT(Unk_965ae0_Self, field_5b8, 0x5b8);
struct Unk_96a4d0_Self_0_800 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32);
    u8 _8[0x3e8];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_96a4d0_Self_0_800, field_3f0, 0x3f0);
struct Unk_96a4d0_Self_0_808 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32);
    u8 _8[0x3e8];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_96a4d0_Self_0_808, field_3f0, 0x3f0);
struct Unk_96a4d0_Self_0 {
    u64 _0[0xde];
    u8 field_6f0[0x110];
    Unk_96a4d0_Self_0_800* field_800;
    Unk_96a4d0_Self_0_808* field_808;
};
PKMN_OFFSET_ASSERT(Unk_96a4d0_Self_0, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_96a4d0_Self_0, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_96a4d0_Self_0, field_808, 0x808);
struct Unk_2399bf0;
struct Unk_9794c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_2399bf0_Field60;
struct Unk_9794c0_Arg2_0;
struct Unk_2399bf0 {
    Unk_2399bf0(Unk_2399bf0_Field60);
    u64 _0[0x1];
    Unk_9794c0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_9794c0_Arg2_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
struct Unk_9794c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9794c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9794c0_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_2399bf0* Unk_9794c0(void*, void*, void*);
};
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
struct Unk_23c1930_0 {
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
    u8 _8[0x40];
};
struct Unk_23c1930_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1930_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1930 : Unk_23c1930_0, Unk_23c1930_48, Unk_23c1930_50 {
    void vf0();
    Unk_23c1930() {}
};
void Unk_ea0fd0(u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_98e220(Unk_23c29c0*, void*, u32, bool, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
extern u32 Unk_2771620;
u64 Unk_c67c60(void*, void*, u64);
struct Unk_23c2378;
void Unk_987fa0(Unk_23c2378*, void*, u32, bool);

// 0x71009632d0
void Unk_9632d0(void* a0) {
    Unk_9632d0_Self* self = static_cast<Unk_9632d0_Self*>(a0);
    if (self->field_928 != nullptr) {
        return;
    }
    if (self->field_920 == 0) {
        return;
    }
    Unk_9632d0_Self_d8* p0 = self->field_d8;
    Unk_9632d0_Local50 l0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    l0.field_0 = 0;
    Unk_24ba5a8_Data_0_60* p2 = p1->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p2), &l0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf3();
    }
    u32* p3 = Unk_24ba6d8->field_388->field_190;
    u32 v0 = *p3;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    void* p4 = reinterpret_cast<u8*>(p3) + static_cast<u64>(v0);
    Unk_23c29c0* r1 = p0->vf2(0x4c0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23c29c0(self, p0, &l0, p4);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x4c0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_9632d0_Self_928_48*>(&r1->field_48)->vf2();
    }
    Unk_23c29c0* p5 = self->field_928;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_9632d0_Self_928_48*>(&p5->field_48)->vf3();
        self->field_928 = nullptr;
    }
    void* p6 = self->field_a40;
    self->field_928 = r1;
    Unk_98e220(r1, p6, 1, true, false);
}

// 0x7100965ae0
u64 Unk_965ae0(void* a0, void* a1, u64 a2) {
    Unk_965ae0_Self* self = static_cast<Unk_965ae0_Self*>(a0);
    void* p0 = self->field_5b8;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_c67c60(p0, a1, a2);
}

// 0x710096a4d0
void Unk_96a4d0(void* a0) {
    Unk_96a4d0_Self_0** self = static_cast<Unk_96a4d0_Self_0**>(a0);
    Unk_96a4d0_Self_0* p0 = *self;
    Unk_987fa0(reinterpret_cast<Unk_23c2378*>(p0->field_800), p0->field_6f0, 3, false);
    p0->field_800->vf51(0);
    p0->field_800->field_3f0 = float32x4_t{2e+01f, 2e+01f, 1.0f, 0.0f};
    Unk_987fa0(reinterpret_cast<Unk_23c2378*>(p0->field_808), p0->field_6f0, 3, true);
    p0->field_808->vf51(0);
    p0->field_808->field_3f0 = float32x4_t{2e+01f, 2e+01f, 1.0f, 0.0f};
}

// 0x71009794c0
Unk_2399bf0* Unk_New::Unk_9794c0(void* a0, void* a1, void* a2) {
    Unk_9794c0_Arg1* p1_ = static_cast<Unk_9794c0_Arg1*>(a0);
    Unk_9794c0_Arg2_0** p2_ = static_cast<Unk_9794c0_Arg2_0**>(a1);
    u32* p3_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_9794c0_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    new (r1) Unk_2399bf0(Unk_2399bf0_Field60{*p3_});
    new (r1) Unk_23c1930;
    r1->field_78 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9794c0_Arg2_0_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_9794c0_Arg2_0_48*>(&p0->field_48)->vf3();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

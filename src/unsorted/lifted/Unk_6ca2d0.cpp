// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a2c98;
namespace nn {
namespace pia {
namespace lan {
struct LanJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace local {
struct LdnCreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace local {
struct LdnUpdateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace local {
struct LocalCreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace session {
struct SessionSearchCriteria;
}
}  // namespace pia
}  // namespace nn
struct Unk_245fea8 {
    Unk_245fea8();
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
    u8 field_19;
    u8 _1a[0x6];
    u64 field_20;
    u16 field_28;
    u8 _2a[0x2];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_245fea8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245fea8, field_2c, 0x2c);
struct Unk_6ca2d0_Local70 {
    Unk_6ca2d0_Local70() {}
    Unk_6ca2d0_Local70(const Unk_6ca2d0_Local70&);
    u64 _0[0x2];
};
struct Unk_6ca2d0_Local70_ {
    Unk_6ca2d0_Local70_() {}
    Unk_6ca2d0_Local70_(const Unk_6ca2d0_Local70_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Local70_, field_0, 0x0);
struct Unk_6ca2d0_Self_10 {
    u64 _0[0xc7];
    u8 field_638;
    u8 _639[0xa7];
    u8 field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self_10, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self_10, field_6e0, 0x6e0);
struct Unk_6ca2d0_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1f0];
    u16 field_1f8;
    u8 _1fa[0x7e];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
};
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self_8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self_8, field_27a, 0x27a);
struct Unk_6ca2d0_Self {
    u64 _0[0x1];
    Unk_6ca2d0_Self_8* field_8;
    Unk_6ca2d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ca2d0_Self, field_10, 0x10);
struct nn::pia::session::SessionSearchCriteria {
    ~SessionSearchCriteria();
};
struct Unk_2459a98 {
    virtual ~Unk_2459a98();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2459a98() {}
};
struct Unk_2458b58 {
    Unk_2458b58();
    u64 _0[0x13];
};
struct Unk_2457030 {
    Unk_2457030(void*);
    Unk_2457030() {}
    u32 field_0;
    u8 field_4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_2457030, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2457030, field_4, 0x4);
struct Unk_6ca640_Localf0 {
    Unk_6ca640_Localf0() {}
    Unk_6ca640_Localf0(const Unk_6ca640_Localf0&);
    u64 _0[0x2];
};
struct Unk_6ca640_Self_8;
struct Unk_6ca640_Self {
    u64 _0[0x1];
    Unk_6ca640_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ca640_Self, field_8, 0x8);
struct Unk_6ca640_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x84];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
    u8 _27c[0x264];
    u32 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_6ca640_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6ca640_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6ca640_Self_8, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_6ca640_Self_8, field_4e0, 0x4e0);
struct Unk_6ca640_S0 {
    u64 _0[0x1];
};
struct nn::pia::lan::LanJoinSessionSetting {
    void vf7(u64);
    void vf5(u16);
};
struct Unk_6cac80_Self_8_420;
struct Unk_6cac80_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u16 field_1f0;
    u8 _1f2[0x6];
    u16 field_1f8;
    u8 _1fa[0x7e];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
    u8 field_27c[0x16c];
    u32 field_3e8;
    u8 _3ec[0x4];
    bool field_3f0;
    u8 _3f1[0x2f];
    Unk_6cac80_Self_8_420* field_420;
    u8 _428[0xcd];
    bool field_4f5;
};
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_6cac80_Self_8, field_4f5, 0x4f5);
struct Unk_6cac80_Self_8_420 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_2458a68 {
    Unk_2458a68();
    u32 _0[0x3];
    u16 field_c;
    u8 _e[0x4a];
    u64 field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x1d4];
};
PKMN_OFFSET_ASSERT(Unk_2458a68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_62, 0x62);
struct Unk_6cac80_Local298 {
    Unk_6cac80_Local298() {}
    Unk_6cac80_Local298(const Unk_6cac80_Local298&);
    u64 _0[0x2];
};
struct Unk_6cac80_Local298_ {
    Unk_6cac80_Local298_() {}
    Unk_6cac80_Local298_(const Unk_6cac80_Local298_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6cac80_Local298_, field_0, 0x0);
struct Unk_6cac80_Self {
    u64 _0[0x1];
    Unk_6cac80_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cac80_Self, field_8, 0x8);
struct Unk_6cac80_S0 {
    u64 _0[0x1];
};
struct nn::pia::local::LocalCreateSessionSetting {
    Unk_6cac80_Local298 vf11(const Unk_23a2c98*);
};
struct Unk_1652940 {
    Unk_1652940();
};
struct nn::pia::local::LdnCreateSessionSetting {
    ~LdnCreateSessionSetting();
};
struct Unk_2459b18 {
    Unk_2459b18();
    u64 _0[0x2f];
};
struct Unk_6caec0_Local1b8 {
    Unk_6caec0_Local1b8() {}
    Unk_6caec0_Local1b8(const Unk_6caec0_Local1b8&);
    u64 _0[0x2];
};
struct Unk_6caec0_Local1b8_ {
    Unk_6caec0_Local1b8_() {}
    Unk_6caec0_Local1b8_(const Unk_6caec0_Local1b8_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6caec0_Local1b8_, field_0, 0x0);
struct Unk_6caec0_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x274];
    u8 field_27c[0x16c];
    u32 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_6caec0_Self_8, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_6caec0_Self_8, field_3e8, 0x3e8);
struct Unk_6caec0_Self {
    u64 _0[0x1];
    Unk_6caec0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6caec0_Self, field_8, 0x8);
struct nn::pia::local::LdnUpdateSessionSetting {
    ~LdnUpdateSessionSetting();
};
u64* Unk_6a0d90();
Unk_6ca2d0_Local70 Unk_1733d80(void*, u32, u32);
Unk_6ca2d0_Local70_ Unk_172b050(void*, void*);
extern void* Unk_27fc0a8;
Unk_2457030 Unk_167c2b0(void*, void*, u32);
u64 Unk_6b2b10(u64, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_6ca640_Localf0 Unk_168bf50(void*, void*);
Unk_2457030 Unk_172b460(void*, void*);
void Unk_168bea0(void*);
extern u8 Unk_1aac704 __attribute__((visibility("hidden")));
Unk_2457030 Unk_167bf30(void*, void*, u32);
Unk_2457030 Unk_167bfd0(void*, void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_6cac80_Local298_ Unk_172b2a0(void*, void*);
Unk_6caec0_Local1b8 Unk_1686e30(void*, void*, u32);
Unk_6caec0_Local1b8_ Unk_172bc60(void*, void*);

// 0x71006ca2d0
bool Unk_6ca2d0(void* a0) {
    Unk_6ca2d0_Self* self = static_cast<Unk_6ca2d0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_245fea8 l0;
    l0.field_14 = static_cast<u32>(-1);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x18) = 1;
    new (&l0) Unk_2459a98;
    l0.field_20 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x28) = 0;
    Unk_6ca2d0_Self_10* p1 = self->field_10;
    u32 v0;
    if (p1->field_638 != 0) {
        v0 = p1->field_6e0 ^ 1;
    } else {
        v0 = 1;
    }
    l0.field_20 = *Unk_6a0d90();
    Unk_6ca2d0_Self_8* p2 = self->field_8;
    u8 v1 = p2->field_278;
    u16 v2 = p2->field_1f8;
    u16 v3 = p2->field_27a;
    l0.field_2c = v0;
    l0.field_28 = (v1 == 0 ? 0 : v3) + v2;
    u8 v4 = self->field_10->field_6e0;
    l0.field_18 = v4;
    l0.field_19 = v4;
    {
        Unk_6ca2d0_Local70 l1 = Unk_1733d80(&l0, 0, 0x18);
    }
    Unk_6ca2d0_Local70_ l2 = Unk_172b050(p0, &l0);
    if (l2.field_0 != 0) {
        self->field_8->vf27(&l2);
    } else {
        Unk_6ca2d0_Self_10* p3 = self->field_10;
        p3->field_6e0 ^= 1;
    }
    reinterpret_cast<nn::pia::session::SessionSearchCriteria*>(&l0)->~SessionSearchCriteria();
    return true;
}

// 0x71006ca640
bool Unk_6ca640(void* a0) {
    Unk_6ca640_Self* self = static_cast<Unk_6ca640_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_2458b58 l0;
    Unk_6ca640_S0 l2;
    Unk_2457030 l1;
    new (&l1) Unk_2457030(Unk_167c2b0(
        &l0, const_cast<char*>("W3GoSMEn7RIIUQ89rzqBHGhGferRNb7K18ZBq2aNuj8Us9RO9Q9JYyGOZlLy8MYL"),
        0x40));
    Unk_6ca640_Self_8* p1 = self->field_8;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf7(
            Unk_6b2b10(reinterpret_cast<u64>(p1), p1->field_4e0));
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf5(static_cast<u16>(self->field_8->field_1f0));
    Unk_6ca640_Self_8* p2 = self->field_8;
    if (p2->field_278 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 8, reinterpret_cast<const char*>(&Unk_1aac704),
                 p2->field_27a);
        new (&l1) Unk_2457030(&l2);
        Unk_6ca640_Localf0 l3 = Unk_168bf50(&l0, &l1);
    }
    new (&l1) Unk_2457030(Unk_172b460(p0, &l0));
    if (l1.field_0 != 0) {
        self->field_8->vf27(&l1);
    }
    Unk_168bea0(&l0);
    return true;
}

// 0x71006cac80
bool Unk_6cac80(void* a0) {
    Unk_6cac80_Self* self = static_cast<Unk_6cac80_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6cac80_Self_8* p1 = self->field_8;
    p1->field_4f5 = false;
    Unk_6cac80_Self_8* p2 = self->field_8;
    Unk_6cac80_Self_8_420* p3 = p2->field_420;
    if (p3 != nullptr) {
        p3->vf6();
    }
    Unk_6cac80_S0 l2;
    Unk_2458a68 l0;
    u64 v0 = *Unk_6a0d90();
    l0.field_58 = v0;
    Unk_6cac80_Self_8* p4 = self->field_8;
    u8 v1 = p4->field_278;
    u16 v2 = p4->field_1f8;
    u16 v3 = p4->field_27a;
    l0.field_60 = (v1 == 0 ? 0 : v3) + v2;
    Unk_2457030 l1;
    new (&l1) Unk_2457030(Unk_167bf30(
        &l0, const_cast<char*>("W3GoSMEn7RIIUQ89rzqBHGhGferRNb7K18ZBq2aNuj8Us9RO9Q9JYyGOZlLy8MYL"),
        0x40));
    Unk_6cac80_Self_8* p5 = self->field_8;
    u16 v4 = p5->field_1f0;
    l0.field_c = v4;
    l0.field_62 = v4;
    u32 v5 = p5->field_3e8;
    new (&l1) Unk_2457030(Unk_167bfd0(&l0, p5->field_27c, v5));
    Unk_6cac80_Self_8* p6 = self->field_8;
    u8 v6 = p6->field_278;
    if (v6 != 0) {
        u16 v7 = p6->field_27a;
        snprintf(reinterpret_cast<char*>(&l2), 8, reinterpret_cast<const char*>(&Unk_1aac704), v7);
        new (&l1) Unk_2457030(&l2);
        Unk_6cac80_Local298 l3 = reinterpret_cast<nn::pia::local::LocalCreateSessionSetting*>(&l0)
                                     ->nn::pia::local::LocalCreateSessionSetting::vf11(
                                         reinterpret_cast<const Unk_23a2c98*>(&l1));
    }
    Unk_6cac80_Self_8* p7 = self->field_8;
    p7->field_3f0 = false;
    new (&l1) Unk_1652940();
    l1.field_0 = 1;
    memcpy(l1.field_4, reinterpret_cast<const void*>("p1frXqxmeCZWFv0X"), 0x10);
    Unk_6cac80_Local298_ l4 = Unk_172b2a0(p0, &l0);
    u32 v8 = l4.field_0;
    if (v8 != 0) {
        Unk_6cac80_Self_8* p8 = self->field_8;
        p8->vf27(&l4);
    }
    reinterpret_cast<nn::pia::local::LdnCreateSessionSetting*>(&l0)->~LdnCreateSessionSetting();
    return true;
}

// 0x71006caec0
bool Unk_6caec0(void* a0) {
    Unk_6caec0_Self* self = static_cast<Unk_6caec0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_2459b18 l0;
    Unk_6caec0_Self_8* p1 = self->field_8;
    {
        Unk_6caec0_Local1b8 l1 = Unk_1686e30(&l0, p1->field_27c, p1->field_3e8);
    }
    Unk_6caec0_Local1b8_ l2 = Unk_172bc60(p0, &l0);
    if (l2.field_0 != 0) {
        self->field_8->vf27(&l2);
    }
    reinterpret_cast<nn::pia::local::LdnUpdateSessionSetting*>(&l0)->~LdnUpdateSessionSetting();
    return true;
}

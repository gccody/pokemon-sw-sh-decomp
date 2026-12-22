// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_eb8ea0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_243a558 : Unk_23f41d0 {
    ~Unk_243a558();
    Unk_243a558(void*, u64);
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_243a558, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_243a558, field_700, 0x700);
struct Unk_243a948 {
    Unk_243a948();
};
struct Unk_e83f20_Result {
    u8 _0[0x141];
    bool field_141;
};
PKMN_OFFSET_ASSERT(Unk_e83f20_Result, field_141, 0x141);
struct Unk_1432860_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1432860_Self, field_100, 0x100);
struct Unk_1433520_Self {
    u8 _0[0x5e0];
    bool field_5e0;
    u8 _5e1[0x5f];
    u8 field_640;
    u8 field_641;
};
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_641, 0x641);
struct Unk_1433700_Self_0 {
    u8 _0[0x5e8];
    u8 field_5e8;
    u8 _5e9[0x3];
    u32 field_5ec;
    u8 _5f0[0x51];
    bool field_641;
};
PKMN_OFFSET_ASSERT(Unk_1433700_Self_0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1433700_Self_0, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_1433700_Self_0, field_641, 0x641);
struct Unk_1433700_Self {
    Unk_1433700_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1433700_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1433700_Self, field_8, 0x8);
struct Unk_1433760_Self_0 {
    u8 _0[0x5e0];
    u8 field_5e0;
    u8 _5e1[0x3];
    u32 field_5e4;
    u8 _5e8[0x59];
    bool field_641;
};
PKMN_OFFSET_ASSERT(Unk_1433760_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1433760_Self_0, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_1433760_Self_0, field_641, 0x641);
struct Unk_1433760_Self {
    Unk_1433760_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1433760_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1433760_Self, field_8, 0x8);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_243ab18 : Unk_23f4318 {
    void vf0();
    Unk_243ab18(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_243ab18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_98, 0x98);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1434670_Self_68;
struct Unk_1434670_Self {
    u8 _0[0x68];
    Unk_1434670_Self_68* field_68;
    Unk_1434670_Self_68* field_70;
    u8 _78[0x20];
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_1434670_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1434670_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1434670_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1434670_Self, field_9c, 0x9c);
struct Unk_1434670_Self_68 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x150];
};
PKMN_OFFSET_ASSERT(Unk_1434670_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1434670_Self_68, field_4, 0x4);
struct Unk_14346e0_Self_68;
struct Unk_14346e0_Self {
    u8 _0[0x68];
    Unk_14346e0_Self_68* field_68;
    Unk_14346e0_Self_68* field_70;
};
PKMN_OFFSET_ASSERT(Unk_14346e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14346e0_Self, field_70, 0x70);
struct Unk_14346e0_Self_68 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x150];
};
PKMN_OFFSET_ASSERT(Unk_14346e0_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14346e0_Self_68, field_4, 0x4);
struct Unk_14346e0_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14346e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14346e0_Arg1, field_4, 0x4);
struct Unk_1436330_Self {
    u8 _0[0x88];
    void* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1436330_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1436330_Self, field_90, 0x90);
struct Unk_1437190_Self_88_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_1437190_Self_88_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1437190_Self_88_5d0, field_60, 0x60);
struct Unk_1437190_Self_88 {
    u8 _0[0x5d0];
    Unk_1437190_Self_88_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_1437190_Self_88, field_5d0, 0x5d0);
struct Unk_1437190_Self {
    u8 _0[0x88];
    Unk_1437190_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1437190_Self, field_88, 0x88);
struct Unk_1437a80_Self {
    u8 _0[0x88];
    void* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1437a80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1437a80_Self, field_90, 0x90);
struct Unk_1438300_Self_c0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xc0];
    Unk_1438300_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c0, 0xc0);
struct Unk_1438300_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1438300_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1438300_Self_c0, field_48, 0x48);
struct Unk_243b0d8_0 {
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
    u8 _8[0x40];
};
struct Unk_243b0d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243b0d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243b0d8 : Unk_243b0d8_0, Unk_243b0d8_48, Unk_243b0d8_50 {
    void vf0();
    Unk_243b0d8() {}
};
struct Unk_14387b0_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14387b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14387b0_Self, field_80, 0x80);
struct Unk_1438a10_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1438a10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1438a10_Self, field_80, 0x80);
struct Unk_1439650_Self_700;
struct Unk_1439650_Self_708;
struct Unk_1439650_Self_710;
struct Unk_1439650_Self {
    u8 _0[0x700];
    Unk_1439650_Self_700* field_700;
    Unk_1439650_Self_708* field_708;
    Unk_1439650_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_1439650_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1439650_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1439650_Self, field_710, 0x710);
struct Unk_1439650_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1439650_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1439650_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1439650_Self_700 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1439650_Self_700, field_48, 0x48);
struct Unk_1439650_Self_708 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1439650_Self_708, field_48, 0x48);
struct Unk_1439650_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1439650_Self_710, field_48, 0x48);
struct Unk_143a1e0_Self_0 {
    u8 _0[0x700];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_143a1e0_Self_0, field_700, 0x700);
Unk_e83f20_Result* Unk_e83f20(void*, void*);
extern u8 Unk_1f35318 __attribute__((visibility("hidden")));
void Unk_e80580(u64, u32, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
extern const u64 Unk_1f35330[] __attribute__((visibility("hidden")));
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
void Unk_14396c0(void*, u32);

// 0x710142d7b0
Unk_243a558::Unk_243a558(void* a0, u64 a1) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_243a948*>(field_550)) Unk_243a948();
    field_700 = a1;
}

// 0x7101432860
void Unk_1432860(u64 a0, u32 a1) {
    Unk_e83f20(reinterpret_cast<Unk_1432860_Self*>(a0)->field_100, &Unk_1f35318)->field_141 =
        (a1 & 1) != 0;
}

// 0x7101433520
void Unk_1433520(void* a0) {
    Unk_1433520_Self* self = static_cast<Unk_1433520_Self*>(a0);
    self->field_5e0 = false;
    self->field_641 = 1;
    Unk_e80580(reinterpret_cast<u64>(self), self->field_640, 1);
}

// 0x7101433700
void Unk_1433700(void* a0) {
    Unk_1433700_Self* self = static_cast<Unk_1433700_Self*>(a0);
    Unk_1433700_Self_0* p0 = self->field_0;
    p0->field_5ec = self->field_8;
    p0->field_5e8 = 1;
    p0->field_641 = false;
    Unk_e80580(reinterpret_cast<u64>(p0), 0, 1);
}

// 0x7101433760
void Unk_1433760(void* a0) {
    Unk_1433760_Self* self = static_cast<Unk_1433760_Self*>(a0);
    Unk_1433760_Self_0* p0 = self->field_0;
    p0->field_5e4 = self->field_8;
    p0->field_5e0 = 1;
    p0->field_641 = false;
    Unk_e80580(reinterpret_cast<u64>(p0), 0, 1);
}

// 0x71014338f0
Unk_243ab18::Unk_243ab18(u64) : Unk_23f4318() {
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            if (v1 != 0) {
                v2 = v1;
                field_80 = v2;
                field_88 = 0;
                field_90 = 0;
                field_98 = 0;
                return;
            }
        }
    }
    u64 r1 = Unk_65d700();
    v2 = r1;
    field_80 = v2;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
}

// 0x7101434670
Unk_1434670_Self_68* Unk_1434670(void* a0) {
    Unk_1434670_Self* self = static_cast<Unk_1434670_Self*>(a0);
    Unk_1434670_Self_68* p0 = self->field_68;
    Unk_1434670_Self_68* p1 = self->field_70;
    if (p1 != p0) {
        u32 v0 = self->field_98;
        u32 v1 = self->field_9c;
        Unk_1434670_Self_68* p2 = p0;
        u64 v2 = 0;
        do {
            if (v0 == p2->field_0 && v1 == p2->field_4) {
                return p2;
            }
            p2 = p2 + 1;
            v2 = v2 + 1;
        } while ((static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0)) >> 3) *
                     0x82fa0be82fa0be83 >
                 v2);
    }
    return nullptr;
}

// 0x71014346e0
Unk_14346e0_Self_68* Unk_14346e0(void* a0, void* a1) {
    Unk_14346e0_Self* self = static_cast<Unk_14346e0_Self*>(a0);
    Unk_14346e0_Arg1* p1_ = static_cast<Unk_14346e0_Arg1*>(a1);
    Unk_14346e0_Self_68* p0 = self->field_68;
    Unk_14346e0_Self_68* p1 = self->field_70;
    if (p1 != p0) {
        u32 v0 = p1_->field_0;
        u32 v1 = p1_->field_4;
        Unk_14346e0_Self_68* p2 = p0;
        u64 v2 = 0;
        do {
            if (v0 == p2->field_0 && v1 == p2->field_4) {
                return p2;
            }
            p2 = p2 + 1;
            v2 = v2 + 1;
        } while ((static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0)) >> 3) *
                     0x82fa0be82fa0be83 >
                 v2);
    }
    return nullptr;
}

// 0x71014357c0
u64 Unk_14357c0(u32 a0) {
    u32 v0 = a0 - 1;
    if (v0 <= 2) {
        return Unk_1f35330[static_cast<s32>(v0)];
    }
    return 0xcbf29ce484222645;
}

// 0x7101436330
bool Unk_1436330(void* a0) {
    Unk_1436330_Self* self = static_cast<Unk_1436330_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
        return false;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_88));
    if (r0 != 1) {
        if (r0 != 0) {
            return true;
        }
        self->field_90 = 1;
        return true;
    }
    self->field_90 = 0;
    return r0;
}

// 0x7101437190
void Unk_1437190(void* a0) {
    Unk_1437190_Self* self = static_cast<Unk_1437190_Self*>(a0);
    reinterpret_cast<Unk_1437190_Self_88_5d0_60*>(&self->field_88->field_5d0->field_60)->vf1(0);
}

// 0x7101437a80
bool Unk_1437a80(void* a0) {
    Unk_1437a80_Self* self = static_cast<Unk_1437a80_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
        return false;
    }
    self->field_90 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_88));
    return true;
}

// 0x7101438300
void Unk_1438300(void* a0) {
    new (a0) Unk_243b0d8;
    Unk_1438300_Self_c0* p0 = static_cast<Unk_23f43c8*>(a0)->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1438300_Self_c0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_c0 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71014387b0
bool Unk_14387b0(void* a0) {
    Unk_14387b0_Self* self = static_cast<Unk_14387b0_Self*>(a0);
    if (Unk_eb6530(self->field_78)) {
        return false;
    }
    return Unk_eb7790(self->field_80);
}

// 0x7101438a10
bool Unk_1438a10(void* a0) {
    Unk_1438a10_Self* self = static_cast<Unk_1438a10_Self*>(a0);
    if (Unk_eb6530(self->field_78)) {
        return false;
    }
    return Unk_eb7830(self->field_80);
}

// 0x7101439650
bool Unk_1439650(void* a0) {
    Unk_1439650_Self* self = static_cast<Unk_1439650_Self*>(a0);
    Unk_1439650_Self_700* p0 = self->field_700;
    self->field_700 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1439650_Self_700_48*>(&p0->field_48)->vf3();
    }
    Unk_1439650_Self_708* p1 = self->field_708;
    self->field_708 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1439650_Self_708_48*>(&p1->field_48)->vf3();
    }
    Unk_1439650_Self_710* p2 = self->field_710;
    self->field_710 = nullptr;
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_1439650_Self_710_48*>(&p2->field_48)->vf3();
    return true;
}

// 0x710143a1e0
void Unk_143a1e0(void* a0, void* a1, void* a2) {
    Unk_143a1e0_Self_0** self = static_cast<Unk_143a1e0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_143a1e0_Self_0* p0 = *self;
    u64 v0 = p0->field_700;
    u32 v1 = *p1_;
    u32 v2 = *p2_;
    Unk_e80580(v0, 1, 1);
    Unk_14396c0(p0, v1 + 1 >= v2);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>
#include "unsorted/Unk_611bd0.h"

struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_239bb58_0 {
    virtual ~Unk_239bb58_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual ~Unk_239bb58_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239bb58_50 {
    virtual void vf6();
    virtual ~Unk_239bb58_50() {}
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    ~Unk_239bb58();
    u8 _58[0x10];
    u64 _68;
    u64 _70;
    u64 _78;
    u64 _80;
    u64 _88;
    u8 _90[0x20];
};
struct Unk_239e4b0;
struct Unk_63def0_Self_b8;
struct Unk_239e4d0 : Unk_239bb58 {
    ~Unk_239e4d0();
    static void operator delete(void*) {}
    Unk_239e4b0* field_b0;
    Unk_63def0_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c8, 0xc8);
struct Unk_239e4b0 {
    ~Unk_239e4b0();
};
struct Unk_63def0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2399bf0_0 {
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
struct Unk_2399bf0_48 {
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
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_239efa8;
struct Unk_239ee90 : Unk_2399bf0 {
    void vf0();
    Unk_239ee90(void*, void*);
    Unk_239efa8* field_78;
    u8 field_80[0x1f0];
    u32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_270, 0x270);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_64d590_Arg1_18;
struct Unk_239efa8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    Unk_64d590_Arg1_18* field_70;
    u32 field_78;
    u8 field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x1f0];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u32 field_2d0;
    u8 _2d4[0xc];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_239efa8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_308, 0x308);
struct Unk_64d590_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d590_Arg1_88;
struct Unk_64d590_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_64d590_Arg1_18* field_18;
    u32 field_20;
    u8 field_24;
    u8 _25[0xb];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60[0x20];
    u8 field_80[0x8];
    Unk_64d590_Arg1_88* field_88;
    u8 _90[0x100];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u32 field_1c0;
    u8 _1c4[0xc];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1f8, 0x1f8);
struct Unk_64d590_Arg1_88 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1_88, field_170, 0x170);
struct Unk_64d590_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1_18, field_48, 0x48);
union Unk_64d590_S0 {
    Unk_64d590_S0() {}
    ~Unk_64d590_S0() {}
    Unk_611bd0_Fields field_0;
};
struct Unk_653e00_Self_200;
struct Unk_653e00_Self_220;
struct Unk_239a360 {
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u64 _0[0x32];
    u8 field_190[0x40];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    void* field_1e8;
    u64 field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    Unk_653e00_Self_200* field_200;
    u64 field_208;
    const char* field_210;
    u64 field_218;
    Unk_653e00_Self_220* field_220;
    u32 field_228;
    u8 _22c[0x4];
    u64 field_230;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a360, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a360, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a360, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a360, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a360, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239a360, field_230, 0x230);
struct Unk_653e00_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_653e00_Arg3 {
    Unk_653e00_Self_200* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_653e00_Self_220* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_653e00_Arg3, field_28, 0x28);
struct Unk_653e00_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653e00_Self_220, field_48, 0x48);
struct Unk_653e00_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653e00_Self_200, field_48, 0x48);
struct Unk_239f338_0 {
    virtual ~Unk_239f338_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239f338_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239f338_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f338 : Unk_239f338_0, Unk_239f338_48, Unk_239f338_50 {
    ~Unk_239f338();
    Unk_239f338() {}
};

// 0x710063def0
Unk_239e4d0::~Unk_239e4d0() {
    Unk_239e4b0* p0 = field_b0;
    field_b0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_239e4b0();
        field_b8->vf3(p0, field_c0, field_c8);
    }
}

// 0x710064d590
Unk_239ee90::Unk_239ee90(void* a0, void* a1) : Unk_2399bf0(4) {
    Unk_64d590_Arg1* p1_ = static_cast<Unk_64d590_Arg1*>(a0);
    field_78 = nullptr;
    Unk_5fc550(field_80);
    field_270 = 0;
    Unk_239efa8* r0 = Unk_New().Create<Unk_239efa8>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_64d590_Self_78_48*>(&r0->field_48)->vf2();
    }
    r0->field_88 = p1_->field_38;
    r0->field_80 = p1_->field_30;
    r0->field_58 = p1_->field_0;
    r0->field_60 = p1_->field_8;
    r0->field_68 = p1_->field_10;
    Unk_Share(r0->field_70, p1_->field_18);
    r0->field_78 = p1_->field_20;
    r0->field_7c = p1_->field_24;
    u64 v1 = p1_->field_48;
    r0->field_a8 = p1_->field_58;
    u64 v2 = p1_->field_40;
    u64 v3 = p1_->field_50;
    r0->field_a0 = v3;
    r0->field_98 = v1;
    r0->field_90 = v2;
    u64 v4 = p1_->field_1b8;
    u64 v5 = p1_->field_1b0;
    u64 v6 = p1_->field_1a8;
    r0->field_2d0 = p1_->field_1c0;
    r0->field_2b8 = v6;
    r0->field_2c0 = v5;
    r0->field_2a8 = p1_->field_198;
    r0->field_2c8 = v4;
    u64 v7 = p1_->field_190;
    r0->field_2b0 = p1_->field_1a0;
    r0->field_2a0 = v7;
    u64 v8 = p1_->field_1d0;
    r0->field_2e8 = p1_->field_1d8;
    r0->field_2e0 = v8;
    u64 v9 = p1_->field_1e0;
    u64 v10 = p1_->field_1e8;
    u64 v11 = p1_->field_1f0;
    r0->field_308 = p1_->field_1f8;
    r0->field_300 = v11;
    r0->field_2f8 = v10;
    r0->field_2f0 = v9;
    Unk_239efa8* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_64d590_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r0;
    Unk_64d590_Arg1_88* p3 = p1_->field_88;
    Unk_64d590_S0 l0;
    Unk_611bd0_Fields* r1 = &l0.field_0;
    if (p3 != nullptr && p3->field_170 != 0) {
        new (r1) Unk_611bd0_Fields(*reinterpret_cast<const Unk_236d1d8*>(p1_->field_80),
                                   *reinterpret_cast<const Unk_5cf0f0_Name*>(p1_->field_60));
    } else {
        new (r1) Unk_611bd0_Fields();
    }
    *reinterpret_cast<Unk_611bd0_Fields*>(field_80) = static_cast<Unk_611bd0_Fields&&>(*r1);
    Unk_682dd0(r1);
    *reinterpret_cast<Unk_611bd0_Fields*>(field_78->field_b0) =
        *reinterpret_cast<const Unk_611bd0_Fields*>(field_80);
}

// 0x7100653e00
void Unk_653e00(void* a0, u64 a1, u64 a2, u64 a3, u64 a4) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    new (a0) Unk_239f338;
    static_cast<Unk_239a360*>(a0)->field_208 = 0xcbf29ce484222645;
    static_cast<Unk_239a360*>(a0)->field_1d0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1d8 = 0;
    static_cast<Unk_239a360*>(a0)->field_1e0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1e8 = reinterpret_cast<void*>(a2);
    static_cast<Unk_239a360*>(a0)->field_1f0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1f8 = 0;
    static_cast<Unk_239a360*>(a0)->field_200 = nullptr;
    memset(&static_cast<Unk_239a360*>(a0)->field_218, 0, 0x14);
    static_cast<Unk_239a360*>(a0)->field_210 = "";
    static_cast<Unk_239a360*>(a0)->field_208 = reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_8;
    static_cast<Unk_239a360*>(a0)->field_210 = reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_10;
    static_cast<Unk_239a360*>(a0)->field_218 = reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_18;
    Unk_653e00_Self_220* p0 = Unk_Copied(reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_20);
    Unk_653e00_Self_220* p1 = static_cast<Unk_239a360*>(a0)->field_220;
    static_cast<Unk_239a360*>(a0)->field_220 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_653e00_Self_220_48*>(&p1->field_48)->vf3();
    }
    static_cast<Unk_239a360*>(a0)->field_228 = reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_28;
    if (reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_18 != 0) {
        Unk_Share<Unk_653e00_Self_200>(static_cast<Unk_239a360*>(a0)->field_200,
                                       reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_0);
    } else {
        static_cast<Unk_239a360*>(a0)->field_200 = reinterpret_cast<Unk_653e00_Arg3*>(a3)->field_0;
    }
    static_cast<Unk_239a360*>(a0)->field_230 = a4;
}

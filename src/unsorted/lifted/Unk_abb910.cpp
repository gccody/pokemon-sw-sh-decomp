// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_abb910_Self_8;
struct Unk_23a7be8;
struct Unk_abb910_Self {
    u8 _0[0x8];
    Unk_abb910_Self_8* field_8;
    u8 _10[0x1a00];
    Unk_23a7be8* field_1a10;
};
PKMN_OFFSET_ASSERT(Unk_abb910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abb910_Self, field_1a10, 0x1a10);
struct Unk_abb910_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a7be8* vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_abb910_Self_8 {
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
    virtual Unk_23a7be8* vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_abb910_Self_8* field_8;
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
struct Unk_23c8928_0 {
    virtual ~Unk_23c8928_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8928_48 {
    virtual ~Unk_23c8928_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8928_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8928_50() {}
    u8 _58[0x8];
};
struct Unk_23c8928_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8928 : Unk_23c8928_0, Unk_23c8928_48, Unk_23c8928_50, Unk_23c8928_60 {
    ~Unk_23c8928();
    static void operator delete(void*) {}
    u8 _68[0x1890];
    u8 field_18f8;
    u8 _18f9[0x17];
    u8 field_1910;
};
PKMN_OFFSET_ASSERT(Unk_23c8928, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_23c8928, field_1910, 0x1910);
struct Unk_abd180_Self_1910;
struct Unk_abd180_Self_1918;
struct Unk_23c8a48_0 {
    virtual ~Unk_23c8a48_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8a48_48 {
    virtual ~Unk_23c8a48_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8a48_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8a48_50() {}
    u8 _58[0x8];
};
struct Unk_23c8a48_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8a48 : Unk_23c8a48_0, Unk_23c8a48_48, Unk_23c8a48_50, Unk_23c8a48_60 {
    ~Unk_23c8a48();
    static void operator delete(void*) {}
    u8 _68[0x1898];
    u8 field_1900;
    u8 _1901[0xf];
    Unk_abd180_Self_1910* field_1910;
    Unk_abd180_Self_1918* field_1918;
};
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1900, 0x1900);
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1918, 0x1918);
struct Unk_abd180_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1918 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1918, field_48, 0x48);
struct Unk_abd180_Self_1910 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1910, field_48, 0x48);
struct Unk_abd640_Self_1a10;
struct Unk_abd640_Self_1a18;
struct Unk_abd640_Self_1a28;
struct Unk_abd640_Self_1a78;
struct Unk_23c8b68_0 {
    virtual ~Unk_23c8b68_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8b68_48 {
    virtual ~Unk_23c8b68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8b68_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8b68_50() {}
    u8 _58[0x8];
};
struct Unk_23c8b68_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8b68 : Unk_23c8b68_0, Unk_23c8b68_48, Unk_23c8b68_50, Unk_23c8b68_60 {
    ~Unk_23c8b68();
    static void operator delete(void*) {}
    u8 _68[0x1890];
    u8 field_18f8;
    u8 _18f9[0x17];
    u8 field_1910;
    u8 _1911[0x77];
    u8 field_1988;
    u8 _1989[0x87];
    Unk_abd640_Self_1a10* field_1a10;
    Unk_abd640_Self_1a18* field_1a18;
    u8 field_1a20;
    u8 _1a21[0x7];
    Unk_abd640_Self_1a28* field_1a28;
    u8 _1a30[0x4];
    u8 field_1a34;
    u8 _1a35[0x9];
    u8 field_1a3e;
    u8 _1a3f[0x9];
    u8 field_1a48;
    u8 _1a49[0x17];
    s64 field_1a60;
    s64 field_1a68;
    u64 field_1a70;
    Unk_abd640_Self_1a78* field_1a78;
    u8 _1a80[0x20];
    u8 field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1988, 0x1988);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a10, 0x1a10);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a18, 0x1a18);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a20, 0x1a20);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a28, 0x1a28);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a34, 0x1a34);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a3e, 0x1a3e);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a48, 0x1a48);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1aa0, 0x1aa0);
struct Unk_abd640_Self_1a78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s64, u64, u64);
};
struct Unk_abd640_Self_1a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a28, field_48, 0x48);
struct Unk_abd640_Self_1a18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a18, field_48, 0x48);
struct Unk_abd640_Self_1a10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a10, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_ab9140(void*);

// 0x7100abb910
Unk_23a7be8* Unk_abb910(void* a0, void* a1) {
    Unk_abb910_Self* self = static_cast<Unk_abb910_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (*p1_ != 0) {
        Unk_abb910_Self_8* p0 = self->field_8;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_23a7be8* r1 = p0->vf2(0x90, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p0));
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_abb910_Self_1a10_48*>(&r1->field_48)->vf2();
        }
        Unk_23a7be8* p1 = self->field_1a10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_abb910_Self_1a10_48*>(&p1->field_48)->vf3();
            self->field_1a10 = nullptr;
        }
        self->field_1a10 = r1;
        return r1->vf13(*p1_);
    }
    Unk_23a7be8* p2 = self->field_1a10;
    self->field_1a10 = nullptr;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_abb910_Self_1a10_48*>(&p2->field_48)->vf3();
    }
    return p2;
}

// 0x7100abce00
Unk_23c8928::~Unk_23c8928() {
    if (field_1910 != 0) {
        field_1910 = 0;
    }
    if (field_18f8 != 0) {
        field_18f8 = 0;
    }
    Unk_ab9140(this);
}

// 0x7100abd180
Unk_23c8a48::~Unk_23c8a48() {
    Unk_abd180_Self_1918* p0 = field_1918;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abd180_Self_1918_48*>(&p0->field_48)->vf3();
        field_1918 = nullptr;
    }
    Unk_abd180_Self_1910* p1 = field_1910;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd180_Self_1910_48*>(&p1->field_48)->vf3();
        field_1910 = nullptr;
    }
    if (field_1900 != 0) {
        field_1900 = 0;
    }
    Unk_ab9140(this);
}

// 0x7100abd640
Unk_23c8b68::~Unk_23c8b68() {
    if (field_1aa0 != 0) {
        field_1aa0 = 0;
    }
    s64 v0 = field_1a60;
    if (v0 != 0) {
        field_1a68 = v0;
        u64 v1 = field_1a70;
        field_1a78->vf3(v0, v1 - v0, 8);
    }
    u8 v2 = field_1a20;
    if (v2 != 0) {
        if (field_1a48 != 0) {
            field_1a48 = 0;
        }
        if (field_1a3e != 0) {
            field_1a3e = 0;
        }
        if (field_1a34 != 0) {
            field_1a34 = 0;
        }
        Unk_abd640_Self_1a28* p0 = field_1a28;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_abd640_Self_1a28_48*>(&p0->field_48)->vf3();
            field_1a28 = nullptr;
        }
        field_1a20 = 0;
    }
    Unk_abd640_Self_1a18* p1 = field_1a18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd640_Self_1a18_48*>(&p1->field_48)->vf3();
        field_1a18 = nullptr;
    }
    Unk_abd640_Self_1a10* p2 = field_1a10;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_abd640_Self_1a10_48*>(&p2->field_48)->vf3();
        field_1a10 = nullptr;
    }
    if (field_1988 != 0) {
        field_1988 = 0;
    }
    if (field_1910 != 0) {
        field_1910 = 0;
    }
    if (field_18f8 != 0) {
        field_18f8 = 0;
    }
    Unk_ab9140(this);
}

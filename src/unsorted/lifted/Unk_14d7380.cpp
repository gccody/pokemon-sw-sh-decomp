// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_23c44f8;
struct Unk_14d7380_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c44f8* vf2(u64, u64);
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
struct Unk_14d7380_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d7380_Arg2_0;
struct Unk_23c44f8 {
    Unk_23c44f8();
    u64 _0[0x1];
    Unk_14d7380_Arg1* field_8;
    Unk_23c44f8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    Unk_14d7380_Arg2_0* field_80;
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_98, 0x98);
struct Unk_14d7380_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d7380_Arg2_0, field_48, 0x48);
struct Unk_2443ca8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2443ca8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2443ca8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2443ca8 : Unk_2443ca8_0, Unk_2443ca8_48, Unk_2443ca8_50 {
    void vf0();
    Unk_2443ca8() {}
};
struct Unk_14dbcf0_Self_68;
struct Unk_24440a0_0 {
    virtual ~Unk_24440a0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_24440a0_48 {
    virtual ~Unk_24440a0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24440a0 : Unk_24440a0_0, Unk_24440a0_48 {
    ~Unk_24440a0();
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_14dbcf0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24440a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_110, 0x110);
struct Unk_14dbcf0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbcf0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbcf0_Self_68, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71014d7380
Unk_23c44f8* Unk_14d7380(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_14d7380_Arg1* p1_ = static_cast<Unk_14d7380_Arg1*>(a1);
    Unk_14d7380_Arg2_0** p2_ = static_cast<Unk_14d7380_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c44f8* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_14d7380_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d7380_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    u32 v1 = *p3_;
    u32 v2 = *p4_;
    u32 v3 = *p5_;
    u32 v4 = *p6_;
    new (r1) Unk_23c44f8();
    new (r1) Unk_2443ca8;
    r1->field_80 = p0;
    bool v5;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d7380_Arg2_0_48*>(&p0->field_48)->vf2();
        v5 = false;
    } else {
        v5 = true;
    }
    r1->field_88 = v1;
    r1->field_8c = v2;
    r1->field_90 = v3;
    r1->field_94 = v4;
    r1->field_98 = 0;
    if (!v5) {
        reinterpret_cast<Unk_14d7380_Arg2_0_48*>(&p0->field_48)->vf3();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014dbcf0
Unk_24440a0::~Unk_24440a0() {
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3d8;
    Unk_14dbcf0_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_60);
        Unk_14dbcf0_Self_68* p1 = field_68;
        field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dbcf0_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        void* p2 = field_110;
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        void* p3 = field_90;
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_14dbcf0_Self_68* p4 = field_68;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14dbcf0_Self_68_48*>(&p4->field_48)->vf3();
    field_68 = nullptr;
}

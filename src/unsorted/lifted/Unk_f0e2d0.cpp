// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_f0e2d0_Self_60;
struct Unk_f0e2d0_Self_68;
struct Unk_f0e2d0_Self_70;
struct Unk_f0e2d0_Self_78;
struct Unk_f0e2d0_Self_80;
struct Unk_f0e2d0_Self_88;
struct Unk_23fb1d0 : Unk_23f4318 {
    ~Unk_23fb1d0();
    static void operator delete(void*) {}
    Unk_f0e2d0_Self_60* field_60;
    Unk_f0e2d0_Self_68* field_68;
    Unk_f0e2d0_Self_70* field_70;
    Unk_f0e2d0_Self_78* field_78;
    Unk_f0e2d0_Self_80* field_80;
    Unk_f0e2d0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fb1d0, field_88, 0x88);
struct Unk_f0e2d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_88, field_48, 0x48);
struct Unk_f0e2d0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_80, field_48, 0x48);
struct Unk_f0e2d0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_78, field_48, 0x48);
struct Unk_f0e2d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_70, field_48, 0x48);
struct Unk_f0e2d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_68, field_48, 0x48);
struct Unk_f0e2d0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_60, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_f0e7f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_f0e7f0_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a3];
    bool field_5cb;
    u8 _5cc[0x4];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u8 _5e8[0x8];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u8 _610[0x60];
    u8 field_670;
    u8 _671[0x7];
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6c0, 0x6c0);
struct Unk_23fb3d0_0 {
    virtual ~Unk_23fb3d0_0();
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
    u8 _8[0x40];
};
struct Unk_23fb3d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fb3d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fb3d0 : Unk_23fb3d0_0, Unk_23fb3d0_48, Unk_23fb3d0_50 {
    ~Unk_23fb3d0();
    Unk_23fb3d0() {}
};
struct Unk_f1a690_Self_58;
struct Unk_f1a690_Self_70;
struct Unk_f1a690_Self_a0;
struct Unk_f1a690_Self_11b18;
struct Unk_23fb7f0_0 {
    virtual ~Unk_23fb7f0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23fb7f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23fb7f0 : Unk_23fb7f0_0, Unk_23fb7f0_48 {
    ~Unk_23fb7f0();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_f1a690_Self_58* field_58;
    Unk_f1a690_Self_58* field_60;
    u64 field_68;
    Unk_f1a690_Self_70* field_70;
    u8 _78[0x10];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_f1a690_Self_a0* field_a0;
    u8 _a8[0x11a70];
    Unk_f1a690_Self_11b18* field_11b18;
};
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fb7f0, field_11b18, 0x11b18);
struct Unk_f1a690_Self_11b18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1a690_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f1a690_Self_58;
struct Unk_f1a690_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f1a690_Self_11b18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1a690_Self_11b18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100f0e2d0
Unk_23fb1d0::~Unk_23fb1d0() {
    Unk_f0e2d0_Self_88* p0 = field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_88_48*>(&p0->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_f0e2d0_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_f0e2d0_Self_78* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_f0e2d0_Self_70* p3 = field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_70_48*>(&p3->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_f0e2d0_Self_68* p4 = field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_68_48*>(&p4->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_f0e2d0_Self_60* p5 = field_60;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_60_48*>(&p5->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x7100f0e7f0
Unk_23f4660* Unk_f0e7f0(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_f0e7f0_Arg1* p1_ = static_cast<Unk_f0e7f0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x6d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    r1->field_5cb = false;
    new (r1) Unk_23fb3d0;
    r1->field_608 = 0;
    r1->field_600 = 0;
    r1->field_5f8 = 0;
    r1->field_8 = p1_;
    r1->field_5f0 = 0;
    r1->field_5e0 = 0;
    r1->field_5d8 = 0;
    r1->field_5d0 = 0;
    r1->field_6c0 = 0;
    r1->field_6b8 = 0;
    r1->field_670 = 1;
    r1->field_678 = 0x892e8dca3b0c94c8;
    r1->field_680 = 0x892e90ca3b0c99e1;
    r1->field_688 = 0xae2ef70c0f9e873e;
    r1->field_690 = 0x5c00dab75525891d;
    r1->field_6b0 = 0;
    r1->field_6a8 = 0;
    r1->field_6a0 = 0;
    r1->field_698 = 0;
    r1->field_10 = r1;
    r1->field_18 = 0x6d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f1a690
Unk_23fb7f0::~Unk_23fb7f0() {
    Unk_f1a690_Self_11b18* p0 = field_11b18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1a690_Self_11b18_48*>(&p0->field_48)->vf3();
        field_11b18 = nullptr;
    }
    u64 v0 = field_88;
    if (v0 != 0) {
        field_90 = v0;
        field_a0->vf3(v0, field_98 - v0, 8);
    }
    Unk_f1a690_Self_58* p1 = field_58;
    if (p1 == nullptr) {
        return;
    }
    Unk_f1a690_Self_58* p2 = field_60;
    Unk_f1a690_Self_58* p6;
    if (p2 != p1) {
        Unk_f1a690_Self_58* p3 = p2;
        do {
            Unk_f1a690_Self_58* p4 =
                reinterpret_cast<Unk_f1a690_Self_58*>(reinterpret_cast<u8*>(p3) - 0x4c);
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) = 0;
            }
            p3 = p4;
        } while (p1 != p3);
        Unk_f1a690_Self_58* p5 = field_58;
        p6 = p5;
    } else {
        p6 = p1;
    }
    field_60 = p1;
    field_70->vf3(p6, field_68 - reinterpret_cast<u64>(p6), 4);
}

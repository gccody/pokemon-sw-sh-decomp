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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_f0ec10_Arg1 {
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
    Unk_f0ec10_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_23f6328_0 {
    virtual ~Unk_23f6328_0();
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
    u8 _8[0x40];
};
struct Unk_23f6328_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f6328_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f6328 : Unk_23f6328_0, Unk_23f6328_48, Unk_23f6328_50 {
    ~Unk_23f6328();
    Unk_23f6328() {}
};
struct Unk_23f67a0_0 {
    virtual ~Unk_23f67a0_0();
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
    u8 _8[0x40];
};
struct Unk_23f67a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f67a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f67a0 : Unk_23f67a0_0, Unk_23f67a0_48, Unk_23f67a0_50 {
    ~Unk_23f67a0();
    Unk_23f67a0() {}
};
struct Unk_f1a770_Self_58;
struct Unk_f1a770_Self_70;
struct Unk_f1a770_Self_a0;
struct Unk_f1a770_Self_11b18;
struct Unk_f1a770_Self {
    u64 _0[0xb];
    Unk_f1a770_Self_58* field_58;
    Unk_f1a770_Self_58* field_60;
    u64 field_68;
    Unk_f1a770_Self_70* field_70;
    u8 _78[0x10];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_f1a770_Self_a0* field_a0;
    u8 _a8[0x11a70];
    Unk_f1a770_Self_11b18* field_11b18;
};
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f1a770_Self, field_11b18, 0x11b18);
struct Unk_f1a770_Self_11b18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f1a770_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u64, u64, u64);
};
struct Unk_f1a770_Self_58;
struct Unk_f1a770_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(void*, u64, u64);
};
struct Unk_f1a770_Self_11b18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1a770_Self_11b18, field_48, 0x48);
struct Unk_23fb7f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23fb7f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23fb7f0 : Unk_23fb7f0_0, Unk_23fb7f0_48 {
    void vf0();
    Unk_23fb7f0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100f0ec10
Unk_23f4660* Unk_f0ec10(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_f0ec10_Arg1* p1_ = static_cast<Unk_f0ec10_Arg1*>(a1);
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
    Unk_23f4660* r1 = p1_->vf2(0x700, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    r1->field_600 = 0;
    new (r1) Unk_23f6328;
    Unk_236d3f8* p0 = reinterpret_cast<Unk_236d3f8*>(r1->field_608);
    r1->field_5f0 = 0;
    r1->field_5e8 = 0;
    r1->field_5e0 = 0;
    r1->field_5f8 = 0;
    r1->field_5d8 = 0;
    r1->field_5d0 = 0;
    new (p0) Unk_236d3f8();
    r1->field_6f0 = false;
    new (r1) Unk_23f67a0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x700;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f1a770
u64 Unk_f1a770(void* a0) {
    Unk_f1a770_Self* self = static_cast<Unk_f1a770_Self*>(a0);
    new (self) Unk_23fb7f0;
    Unk_f1a770_Self_11b18* p0 = self->field_11b18;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f1a770_Self_11b18_48*>(&p0->field_48)->vf3();
        self->field_11b18 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    u64 v1 = self->field_88;
    u64 v2;
    if (v1 != 0) {
        self->field_90 = v1;
        u64 r1 = self->field_a0->vf3(v1, self->field_98 - v1, 8);
        v2 = r1;
    } else {
        v2 = v0;
    }
    Unk_f1a770_Self_58* p1 = self->field_58;
    if (p1 == nullptr) {
        return v2;
    }
    Unk_f1a770_Self_58* p2 = self->field_60;
    Unk_f1a770_Self_58* p6;
    if (p2 != p1) {
        Unk_f1a770_Self_58* p3 = p2;
        do {
            Unk_f1a770_Self_58* p4 =
                reinterpret_cast<Unk_f1a770_Self_58*>(reinterpret_cast<u8*>(p3) - 0x4c);
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) != 0) {
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x48) = 0;
            }
            p3 = p4;
        } while (p1 != p3);
        Unk_f1a770_Self_58* p5 = self->field_58;
        p6 = p5;
    } else {
        p6 = p1;
    }
    self->field_60 = p1;
    return self->field_70->vf3(p6, self->field_68 - reinterpret_cast<u64>(p6), 4);
}

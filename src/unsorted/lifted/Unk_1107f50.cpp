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
struct Unk_1107f50_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_1107f50_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_1107f50_Self_58;
struct Unk_241bf78;
struct Unk_241bfb0;
struct Unk_2418960_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2418960 : Unk_236d378, Unk_2418960_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2418960(void*);
    u32 field_50;
    bool field_54;
    u8 _55[0x3];
    Unk_1107f50_Self_58* field_58;
    Unk_241bf78* field_60;
    Unk_1107f50_Self_8* field_68;
    u64 field_70;
    u64 field_78;
    Unk_241bfb0* field_80;
    Unk_1107f50_Self_8* field_88;
    u64 field_90;
    u64 field_98;
    Unk_241bfb0* field_a0;
    Unk_1107f50_Self_8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_241bfb0* field_c0;
    Unk_1107f50_Self_8* field_c8;
    u64 field_d0;
    u64 field_d8;
    Unk_241bfb0* field_e0;
    Unk_1107f50_Self_8* field_e8;
    u64 field_f0;
    u64 field_f8;
    Unk_241bfb0* field_100;
    Unk_1107f50_Self_8* field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_2418960, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2418960, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_2418960, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2418960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418960, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418960, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2418960, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2418960, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418960, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2418960, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2418960, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2418960, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2418960, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2418960, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2418960, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2418960, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2418960, field_128, 0x128);
struct Unk_1107f50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1107f50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241bf78* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241bf78 {
    virtual void vf0();
    Unk_241bf78(u64);
};
struct Unk_241bfb0 {
    virtual void vf0();
    Unk_241bfb0(u64);
    u8 _8[0x128];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_130, 0x130);
struct Unk_1107f50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1107f50_Self_58, field_48, 0x48);
struct Unk_24264c0 {
    virtual ~Unk_24264c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24264c0() {}
};
struct Unk_241ef48 {
    virtual ~Unk_241ef48();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_241ef48() {}
};
struct Unk_2426488 {
    virtual ~Unk_2426488();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426488() {}
};
struct Unk_2426450 {
    virtual ~Unk_2426450();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426450() {}
};
struct Unk_2426418 {
    virtual ~Unk_2426418();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2426418() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_1107f50_Self_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_1107f50_Self_8* p0 =
                reinterpret_cast<Unk_1107f50_Self_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
}

// 0x7101107f50
Unk_2418960::Unk_2418960(void* a0) : Unk_236d378() {
    Unk_1107f50_Self_58** p1_ = static_cast<Unk_1107f50_Self_58**>(a0);
    field_50 = 0;
    field_54 = false;
    Unk_1107f50_Self_58* p2 = *p1_;
    field_58 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1107f50_Self_58_48*>(&p2->field_48)->vf2();
    }
    Unk_1107f50_Self_8* p3 = field_8;
    field_60 = nullptr;
    field_120 = 0;
    field_128 = 0;
    field_68 = nullptr;
    field_110 = 0;
    field_118 = 0;
    field_100 = nullptr;
    field_108 = nullptr;
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = nullptr;
    field_e8 = nullptr;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = nullptr;
    field_c8 = nullptr;
    field_b0 = 0;
    field_b8 = 0;
    field_a0 = nullptr;
    field_a8 = nullptr;
    field_90 = 0;
    field_98 = 0;
    field_80 = nullptr;
    field_88 = nullptr;
    field_70 = 0;
    field_78 = 0;
    Unk_241bf78* r1 = p3->vf2(0x140, 0x10);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p3);
    ++r2->field_80;
    new (r1) Unk_241bf78(reinterpret_cast<u64>(p3));
    --r2->field_80;
    Unk_241bf78* p4 = field_60;
    field_60 = r1;
    if (p4 != nullptr) {
        p4->vf0();
        field_68->vf3(p4, field_70, field_78);
    }
    field_68 = p3;
    field_70 = 0x140;
    field_78 = 0x10;
    Unk_241bfb0* r3 = reinterpret_cast<Unk_241bfb0*>(p3->vf2(0x140, 0x10));
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r4->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p3);
    ++r4->field_80;
    new (r3) Unk_241bfb0(reinterpret_cast<u64>(p3));
    r3->field_130 = 0;
    new (r3) Unk_2426418;
    --r4->field_80;
    Unk_241bfb0* p5 = field_80;
    field_80 = r3;
    if (p5 != nullptr) {
        p5->vf0();
        field_88->vf3(p5, field_90, field_98);
    }
    field_88 = p3;
    field_90 = 0x140;
    field_98 = 0x10;
    Unk_241bfb0* r5 = reinterpret_cast<Unk_241bfb0*>(p3->vf2(0x140, 0x10));
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r6->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p3);
    ++r6->field_80;
    new (r5) Unk_241bfb0(reinterpret_cast<u64>(p3));
    r5->field_130 = 0;
    new (r5) Unk_2426488;
    --r6->field_80;
    Unk_241bfb0* p6 = field_a0;
    field_a0 = r5;
    if (p6 != nullptr) {
        p6->vf0();
        field_a8->vf3(p6, field_b0, field_b8);
    }
    field_a8 = p3;
    field_b0 = 0x140;
    field_b8 = 0x10;
    Unk_241bfb0* r7 = reinterpret_cast<Unk_241bfb0*>(p3->vf2(0x140, 0x10));
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r8->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v4] = reinterpret_cast<u64>(p3);
    ++r8->field_80;
    new (r7) Unk_241bfb0(reinterpret_cast<u64>(p3));
    r7->field_130 = 0;
    new (r7) Unk_2426450;
    --r8->field_80;
    Unk_241bfb0* p7 = field_c0;
    field_c0 = r7;
    if (p7 != nullptr) {
        p7->vf0();
        field_c8->vf3(p7, field_d0, field_d8);
    }
    field_c8 = p3;
    field_d0 = 0x140;
    field_d8 = 0x10;
    Unk_241bfb0* r9 = reinterpret_cast<Unk_241bfb0*>(p3->vf2(0x140, 0x10));
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r10->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r10)[v5] = reinterpret_cast<u64>(p3);
    ++r10->field_80;
    new (r9) Unk_241bfb0(reinterpret_cast<u64>(p3));
    r9->field_130 = 0;
    new (r9) Unk_241ef48;
    --r10->field_80;
    Unk_241bfb0* p8 = field_e0;
    field_e0 = r9;
    if (p8 != nullptr) {
        p8->vf0();
        field_e8->vf3(p8, field_f0, field_f8);
    }
    field_e8 = p3;
    field_f0 = 0x140;
    field_f8 = 0x10;
    Unk_241bfb0* r11 = reinterpret_cast<Unk_241bfb0*>(p3->vf2(0x140, 0x10));
    Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6 = r12->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r12)[v6] = reinterpret_cast<u64>(p3);
    ++r12->field_80;
    new (r11) Unk_241bfb0(reinterpret_cast<u64>(p3));
    r11->field_130 = 0;
    new (r11) Unk_24264c0;
    --r12->field_80;
    Unk_241bfb0* p9 = field_100;
    field_100 = r11;
    if (p9 != nullptr) {
        p9->vf0();
        field_108->vf3(p9, field_110, field_118);
    }
    field_108 = p3;
    field_110 = 0x140;
    field_118 = 0x10;
    if (field_60 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_80 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_a0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_c0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_e0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_100 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}

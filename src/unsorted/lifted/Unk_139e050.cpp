// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_139e050_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_139e050_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_139e050_Self {
    Unk_139e050_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_139e050_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139e050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139e050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_139e050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_139e050_Self, field_50, 0x50);
struct Unk_139e050_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139e050_Arg1_0, field_48, 0x48);
struct Unk_139eaa0_Self_8 {
    u64 _0[0x6a];
    u32 field_350;
    u8 _354[0x4];
    u8 field_358[0x8];
};
PKMN_OFFSET_ASSERT(Unk_139eaa0_Self_8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_139eaa0_Self_8, field_358, 0x358);
struct Unk_139eaa0_Self {
    u64 _0[0x1];
    Unk_139eaa0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_139eaa0_Self, field_8, 0x8);
struct Unk_23994d8;
struct Unk_139f030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23994d8* vf2(u64, u64);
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
struct Unk_139f030_Arg3_30;
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u64 _0[0x1];
    Unk_139f030_Arg1* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x2d4];
    u32 field_2fc;
    u64 field_300;
    u64 field_308;
    u32 field_310;
    u8 _314[0x4];
    u64 field_318;
    u64 field_320;
    u64 field_328;
    Unk_139f030_Arg3_30* field_330;
    struct {
        u8 field_338[0x18];
    };
    u32 field_350;
    u8 _354[0x4];
    u8 field_358[0x20];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_378, 0x378);
struct Unk_139f030_Arg3_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_139f030_Arg3 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_139f030_Arg3_30* field_30;
    struct {
        u8 field_38[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_38, 0x38);
struct Unk_139f030_Arg3_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3_30, field_48, 0x48);
struct Unk_24336d0_0 {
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
    u8 _8[0x40];
};
struct Unk_24336d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_24336d0_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_24336d0 : Unk_24336d0_0, Unk_24336d0_48, Unk_24336d0_58 {
    void vf0();
    Unk_24336d0() {}
};
struct Unk_13a00c0_Self_8 {
    u64 _0[0x6a];
    u32 field_350;
    u8 _354[0x4];
    u8 field_358[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a00c0_Self_8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_13a00c0_Self_8, field_358, 0x358);
struct Unk_13a00c0_Self {
    u64 _0[0x1];
    Unk_13a00c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a00c0_Self, field_8, 0x8);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2433ac0 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2433ac0();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    const char* field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    const char* field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    const char* field_120;
    u64 field_128;
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2433ac0, field_130, 0x130);
struct Unk_13a3370_Self {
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
    virtual void vf10(u32);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_139e1a0(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
u64 Unk_65d700();
u32* Unk_66b7d0(void*, void*);

// 0x710139e050
void Unk_139e050(void* a0, void* a1) {
    Unk_139e050_Self* self = static_cast<Unk_139e050_Self*>(a0);
    Unk_139e050_Arg1_0** p1_ = static_cast<Unk_139e050_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_139e050_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_139e050_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_139e050_Arg1_0_48*>(&p2->field_48)->vf2();
        }
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        u64 v6 = self->field_48;
        self->field_48 = v6 + 1;
        return;
    }
    u64 v7 = self->field_8;
    if (v7 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v8 = Unk_Grow(v1);
    u64 v9 = v8 > v7 ? v7 : v8;
    u64 v10 = v0 + 1 > v9 ? v0 + 1 : v9;
    if (v7 < v10) {
        abort();
    }
    Unk_139e050_Self_0* p3 = self->field_0;
    void* p4 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r1 = p3->vf2(v10 << 3, 8);
    Unk_139e1a0(self, r1, v10, p4, 1, p1_);
}

// 0x710139eaa0
u32 Unk_139eaa0(void* a0) {
    Unk_139eaa0_Self* self = static_cast<Unk_139eaa0_Self*>(a0);
    Unk_139eaa0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return 0;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_358));
    u32 v0 = p0->field_350;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_358));
    return v0;
}

// 0x710139f030
Unk_23994d8* Unk_139f030(void*, void* a1, void* a2, void* a3) {
    Unk_139f030_Arg1* p1_ = static_cast<Unk_139f030_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_139f030_Arg3* p3_ = static_cast<Unk_139f030_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23994d8* r1 = p1_->vf2(0x380, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = *p2_;
    new (r1) Unk_23994d8(0x10000);
    new (r1) Unk_24336d0;
    r1->field_2fc = v1;
    u64 v2 = p3_->field_0;
    u64 v3 = p3_->field_8;
    r1->field_310 = p3_->field_10;
    r1->field_308 = v3;
    r1->field_300 = v2;
    r1->field_318 = p3_->field_18;
    r1->field_320 = p3_->field_20;
    r1->field_328 = p3_->field_28;
    Unk_139f030_Arg3_30* p0 = p3_->field_30;
    r1->field_330 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_139f030_Arg3_30_48*>(&p0->field_48)->vf2();
    }
    *reinterpret_cast<Unk_Block<0x18>*>(r1->field_338) =
        *reinterpret_cast<Unk_Block<0x18>*>(p3_->field_38);
    r1->field_350 = 1;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(r1->field_358), false, 0);
    r1->field_378 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x380;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013a00c0
u32 Unk_13a00c0(void* a0) {
    Unk_13a00c0_Self* self = static_cast<Unk_13a00c0_Self*>(a0);
    Unk_13a00c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return 0;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_358));
    u32 v0 = p0->field_350;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_358));
    return v0;
}

// 0x71013a1cf0
Unk_2433ac0::Unk_2433ac0() : Unk_239a418() {
    field_80 = 0;
    field_88 = 0;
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
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_90 = v3;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_e0 = "";
    field_d0 = 0x3f800000;
    field_c0 = 0;
    field_d8 = 0xcbf29ce484222645;
    field_108 = 0x20;
    field_110 = 0;
    field_128 = 0x15;
    field_130 = 0;
    field_f8 = 0xa128427397caaf0d;
    field_100 = "bin/script/amx/general_dummy.amx";
    field_c8 = 0;
    field_b0 = v7;
    field_b8 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_118 = 0xf6b0b4b489f86246;
    field_120 = "script/common_scr.dat";
}

// 0x71013a3370
void Unk_13a3370(void* a0) {
    Unk_13a3370_Self* self = static_cast<Unk_13a3370_Self*>(a0);
    u32* r0 = Unk_66b7d0(self, const_cast<char*>("g_command_regist_id"));
    u32 v1;
    if (r0 != nullptr) {
        u32 v0 = *r0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    self->vf10(v1);
}

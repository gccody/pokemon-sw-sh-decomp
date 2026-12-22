// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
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
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
    u8 _60[0x2a0];
};
struct Unk_139f860_Self_308;
struct Unk_139f860_Self_328;
struct Unk_2433788 : Unk_23994d8 {
    ~Unk_2433788();
    Unk_2433788(u64, void*);
    u64 field_300;
    Unk_139f860_Self_308* field_308;
    u64 field_310;
    const char* field_318;
    u64 field_320;
    Unk_139f860_Self_328* field_328;
    u32 field_330;
    u8 _334[0x4];
    u32 field_338;
    u8 _33c[0x4];
    u8 field_340[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2433788, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2433788, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_2433788, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2433788, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2433788, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2433788, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_2433788, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2433788, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2433788, field_340, 0x340);
struct Unk_139f860_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_139f860_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_139f860_Arg2 {
    Unk_139f860_Self_308* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_139f860_Self_328* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_139f860_Arg2, field_28, 0x28);
struct Unk_139f860_Self_328 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139f860_Self_328, field_48, 0x48);
struct Unk_139f860_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139f860_Self_308, field_48, 0x48);
struct Unk_13a0920_Self_308;
struct Unk_13a0920_Self_328;
struct Unk_2433928 : Unk_23994d8 {
    ~Unk_2433928();
    Unk_2433928(u64, void*);
    u64 field_300;
    Unk_13a0920_Self_308* field_308;
    u64 field_310;
    const char* field_318;
    u64 field_320;
    Unk_13a0920_Self_328* field_328;
    u32 field_330;
    u8 _334[0x4];
    u32 field_338;
    u8 _33c[0x4];
    u8 field_340[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2433928, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2433928, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_2433928, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2433928, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2433928, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2433928, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_2433928, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2433928, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2433928, field_340, 0x340);
struct Unk_13a0920_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a0920_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a0920_Arg2 {
    Unk_13a0920_Self_308* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_13a0920_Self_328* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a0920_Arg2, field_28, 0x28);
struct Unk_13a0920_Self_328 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a0920_Self_328, field_48, 0x48);
struct Unk_13a0920_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a0920_Self_308, field_48, 0x48);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn

// 0x710139f860
Unk_2433788::Unk_2433788(u64 a0, void* a1) : Unk_23994d8(0x10000) {
    Unk_139f860_Arg2* p2_ = static_cast<Unk_139f860_Arg2*>(a1);
    field_300 = a0;
    field_308 = nullptr;
    field_330 = 0;
    field_310 = 0xcbf29ce484222645;
    field_318 = "";
    field_328 = nullptr;
    field_320 = 0;
    field_310 = p2_->field_8;
    field_318 = p2_->field_10;
    field_320 = p2_->field_18;
    Unk_139f860_Self_328* p0 = p2_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_139f860_Self_328_48*>(&p0->field_48)->vf2();
    }
    Unk_139f860_Self_328* p1 = field_328;
    field_328 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_139f860_Self_328_48*>(&p1->field_48)->vf3();
    }
    field_330 = p2_->field_28;
    if (p2_->field_18 != 0) {
        Unk_139f860_Self_308* p2 = p2_->field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_139f860_Self_308_48*>(&p2->field_48)->vf2();
        }
        Unk_139f860_Self_308* p3 = field_308;
        field_308 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_139f860_Self_308_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_308 = p2_->field_0;
    }
    field_338 = 1;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_340), false, 0);
}

// 0x71013a0920
Unk_2433928::Unk_2433928(u64 a0, void* a1) : Unk_23994d8(0x10000) {
    Unk_13a0920_Arg2* p2_ = static_cast<Unk_13a0920_Arg2*>(a1);
    field_300 = a0;
    field_308 = nullptr;
    field_330 = 0;
    field_310 = 0xcbf29ce484222645;
    field_318 = "";
    field_328 = nullptr;
    field_320 = 0;
    field_310 = p2_->field_8;
    field_318 = p2_->field_10;
    field_320 = p2_->field_18;
    Unk_13a0920_Self_328* p0 = p2_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a0920_Self_328_48*>(&p0->field_48)->vf2();
    }
    Unk_13a0920_Self_328* p1 = field_328;
    field_328 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a0920_Self_328_48*>(&p1->field_48)->vf3();
    }
    field_330 = p2_->field_28;
    if (p2_->field_18 != 0) {
        Unk_13a0920_Self_308* p2 = p2_->field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13a0920_Self_308_48*>(&p2->field_48)->vf2();
        }
        Unk_13a0920_Self_308* p3 = field_308;
        field_308 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13a0920_Self_308_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_308 = p2_->field_0;
    }
    field_338 = 1;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_340), false, 0);
}

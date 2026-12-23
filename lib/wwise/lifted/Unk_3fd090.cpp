// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_3fd090_Self_b0;
struct Unk_2385cf8_0 {
    virtual ~Unk_2385cf8_0() {}
    virtual void vf2() = 0;
    virtual void vf3();
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6() = 0;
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
    virtual u64 vf24(void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    u8 _8[0x18];
    u64* field_20;
    u8 field_28[0x20];
    u64 _48;
    u8 _50[0x18];
    u64 _68;
};
struct Unk_2385cf8_70 {
    virtual ~Unk_2385cf8_70() {}
    virtual void vf14();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf18();
    virtual void vf19();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf28();
    virtual void vf70_11();
    virtual void vf22();
    virtual void vf70_13();
    virtual u64 vf24(void*);
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf27();
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    virtual u64 vf24(void*);
    ~Unk_2385cf8();
    u64 field_78;
    u8 _80[0x30];
    Unk_3fd090_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_b0, 0xb0);
struct Unk_3fd090_Self_b0 {
    u64 _0[0x1];
    u64* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3fd090_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fd090_Self_b0, field_10, 0x10);
struct Unk_2386330_0 {
    virtual ~Unk_2386330_0() {}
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
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x20];
    u8 field_28[0x10];
    u64 _38;
    u8 _40[0x10];
    u64 _50;
    u8 _58[0x18];
};
struct Unk_2386330_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf25();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf24();
    virtual void vf70_12();
    virtual u32 vf23();
};
struct Unk_2386330 : Unk_2386330_0, Unk_2386330_70 {
    virtual u32 vf23();
    ~Unk_2386330();
    u8 _78[0x30];
    u32 field_a8;
    u8 _ac[0xc];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2386330, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2386330, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2386330, field_b8, 0xb8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71003fd090
u64 Unk_2385cf8::vf24(void* a0) {
    bool* p1_ = static_cast<bool*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_28));
    Unk_3fd090_Self_b0* p0 = field_b0;
    u64 v0;
    if (p0 != nullptr) {
        v0 = *p0->field_8 + static_cast<u64>(p0->field_10);
    } else {
        u64 v1 = field_78;
        v0 = v1;
    }
    if (p1_ != nullptr) {
        *p1_ = v0 >= *field_20;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_28));
    return v0;
}

// 0x7100401dd0
u32 Unk_2386330::vf23() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_28));
    u32 v0;
    if (field_b8 != 0) {
        v0 = 2;
    } else {
        u32 v1 = field_a8;
        v0 = v1;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_28));
    return v0;
}

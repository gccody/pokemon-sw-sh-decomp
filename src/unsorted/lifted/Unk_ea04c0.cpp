// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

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
struct Unk_23f5318_Base : Unk_239a418 {
    void vf0();
    Unk_23f5318_Base();
    u32 field_60;
    bool field_64;
    u8 _65[0x3];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_68, 0x68);
struct Unk_ea04c0_Self_70;
struct Unk_ea04c0_Self_78;
struct Unk_23f5318 : Unk_23f5318_Base {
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
    void vf0();
    Unk_23f5318(void*, void*);
    u8 _6c[0x4];
    Unk_ea04c0_Self_70* field_70;
    Unk_ea04c0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f5318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5318, field_78, 0x78);
struct Unk_ea04c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea04c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea04c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea04c0_Self_70, field_48, 0x48);
struct Unk_ea04c0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea04c0_Self_78, field_48, 0x48);
inline Unk_23f5318_Base::Unk_23f5318_Base() : Unk_239a418() {
    field_60 = 0;
    field_64 = false;
    field_68 = 0;
}

// 0x7100ea04c0
Unk_23f5318::Unk_23f5318(void* a0, void* a1) : Unk_23f5318_Base() {
    Unk_ea04c0_Self_70** p1_ = static_cast<Unk_ea04c0_Self_70**>(a0);
    Unk_ea04c0_Self_78** p2_ = static_cast<Unk_ea04c0_Self_78**>(a1);
    memset(&field_78, 0, 0x9);
    field_70 = nullptr;
    Unk_ea04c0_Self_70* p0 = Unk_Copied(*p1_);
    Unk_ea04c0_Self_70* p1 = field_70;
    field_70 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ea04c0_Self_70_48*>(&p1->field_48)->vf3();
    }
    Unk_ea04c0_Self_78* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ea04c0_Self_78_48*>(&p2->field_48)->vf2();
    }
    Unk_ea04c0_Self_78* p3 = field_78;
    field_78 = p2;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ea04c0_Self_78_48*>(&p3->field_48)->vf3();
}

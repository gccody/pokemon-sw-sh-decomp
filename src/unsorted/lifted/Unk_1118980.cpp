// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1398430_Callable;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_1118980_Self_70;
struct Unk_1118980_Args;
template <class T>
struct Unk_239a418_Ref {
    ~Unk_239a418_Ref();
    T* m_ptr;
};
struct Unk_2418be8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2418be8(const Unk_1118980_Args&, Unk_239a418_Ref<Unk_239a418>);
    u64 field_60;
    u64 field_68;
    Unk_1118980_Self_70* field_70;
    u64 field_78;
    bool field_80;
    u8 _81[0x7];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 field_a8[0x14];
    u8 field_bc[0xc];
    u64 field_c8;
    u8 _d0[0x4];
    u8 field_d4[0xc];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_2418be8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_e0, 0xe0);
struct Unk_1118980_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
template <>
struct std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>> {
    void reserve(u64);
};
struct Unk_1118980_Args {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1118980_Args, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1118980_Args, field_8, 0x8);
struct Unk_1118980_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118980_Self_70, field_48, 0x48);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);

// 0x7101118980
Unk_2418be8::Unk_2418be8(const Unk_1118980_Args& a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_239a418() {
    const Unk_1118980_Args* p1_ = &a0;
    Unk_1118980_Self_70** p2_ = reinterpret_cast<Unk_1118980_Self_70**>(&a1);
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    field_60 = v0;
    field_68 = v1;
    Unk_1118980_Self_70* p0 = *p2_;
    field_70 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1118980_Self_70_48*>(&p0->field_48)->vf2();
    }
    std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>* p1 =
        reinterpret_cast<
            std::__1::vector<Unk_1398430_Callable, Unk_2771620_Allocator<Unk_1398430_Callable>>*>(
            &field_88);
    field_88 = 0;
    u64 v2 = field_8;
    void* p2 = field_bc;
    field_78 = 0;
    field_80 = false;
    field_98 = 0;
    memset(field_a8, 0, 0xc);
    field_a0 = v2;
    field_90 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p2), static_cast<nn::os::EventClearMode>(1),
               false);
    void* p3 = field_d4;
    field_c8 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p3), static_cast<nn::os::EventClearMode>(1),
               false);
    field_e0 = 0;
    p1->reserve(0x10);
}

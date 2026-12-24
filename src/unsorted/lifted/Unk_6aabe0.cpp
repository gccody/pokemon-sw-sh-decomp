// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <iterator>
#include <new>
#include <type_traits>

namespace nn {
namespace nex {
template <typename>
struct MemAllocator;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_6aabe0_Self_8;
struct Unk_6aabe0_Self_30;
struct Unk_6aabe0_Self_70;
struct Unk_6aabe0_Self_90;
struct Unk_6aabe0_Self_b0;
struct Unk_6aabe0_Self {
    u64 _0[0x1];
    Unk_6aabe0_Self_8* field_8;
    u8 _10[0x20];
    Unk_6aabe0_Self_30* field_30;
    u8 _38[0x38];
    Unk_6aabe0_Self_70* field_70;
    u8 _78[0x18];
    Unk_6aabe0_Self_90* field_90;
    u8 _98[0x18];
    Unk_6aabe0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self, field_b0, 0xb0);
struct Unk_6aabe0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u8 field_28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_30, field_48, 0x48);
struct Unk_6aabe0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x18];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_70, field_38, 0x38);
struct Unk_6aabe0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0xf];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_90, field_28, 0x28);
template <>
struct std::__1::vector<u64, nn::nex::MemAllocator<u64>> {
    template <class T0>
    typename enable_if<__is_forward_iterator<T0>::value &&
                           is_constructible<u64, typename iterator_traits<T0>::reference>::value,
                       void>::type assign(T0, T0);
};
struct Unk_6aabe0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_b0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6aabe0_Self_b0, field_10, 0x10);
struct Unk_6aabe0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
};
struct Unk_23a2b20 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b20() {}
};
struct Unk_23a2b40 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b40() {}
};
struct Unk_23a2b80 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b80() {}
};
struct Unk_23a2bc0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2bc0() {}
};
void* Unk_15b6dc0(u64);
void Unk_15ae4c0(void*);

// 0x71006aabe0
bool Unk_6aabe0(void* a0, u64 a1) {
    Unk_6aabe0_Self* self = static_cast<Unk_6aabe0_Self*>(a0);
    if (self->field_8 != nullptr) {
        return false;
    }
    Unk_6aabe0_Self_8* r0 = static_cast<Unk_6aabe0_Self_8*>(Unk_15b6dc0(0xb0));
    if (r0 != nullptr) {
        Unk_15ae4c0(r0);
    }
    self->field_8 = r0;
    Unk_6aabe0_Self_30* r1 = static_cast<Unk_6aabe0_Self_30*>(Unk_15b6dc0(0x70));
    if (r1 != nullptr) {
        new (r1) Unk_23a2b20;
        r1->field_8 = false;
        r1->field_10 = 0;
        r1->field_18 = 0;
        memset(r1->field_48, 0, 0x24);
        r1->field_20 = 0;
        memset(r1->field_28, 0, 0x20);
    }
    self->field_30 = r1;
    Unk_6aabe0_Self_70* r2 = static_cast<Unk_6aabe0_Self_70*>(Unk_15b6dc0(0x40));
    if (r2 != nullptr) {
        r2->field_8 = false;
        r2->field_28 = 0;
        r2->field_30 = 0;
        new (r2) Unk_23a2b40;
        r2->field_38 = 0;
        memset(r2->field_10, 0, 0x14);
    }
    self->field_70 = r2;
    Unk_6aabe0_Self_90* r3 = static_cast<Unk_6aabe0_Self_90*>(Unk_15b6dc0(0x30));
    if (r3 != nullptr) {
        r3->field_8 = false;
        std::__1::vector<u64, nn::nex::MemAllocator<u64>>* p0 =
            reinterpret_cast<std::__1::vector<u64, nn::nex::MemAllocator<u64>>*>(&r3->field_18);
        r3->field_18 = 0;
        r3->field_20 = 0;
        r3->field_28 = 0;
        new (r3) Unk_23a2b80;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r3) + 0xc) = nullptr;
        p0->assign<u64*>(nullptr, nullptr);
    }
    self->field_90 = r3;
    Unk_6aabe0_Self_b0* r4 = static_cast<Unk_6aabe0_Self_b0*>(Unk_15b6dc0(0x18));
    if (r4 != nullptr) {
        r4->field_8 = false;
        new (r4) Unk_23a2bc0;
        r4->field_c = 0;
        r4->field_10 = false;
    }
    self->field_b0 = r4;
    Unk_6aabe0_Self_8* p1 = self->field_8;
    if (p1 != nullptr) {
        if (p1->vf3(a1)) {
            return true;
        }
        Unk_6aabe0_Self_8* p2 = self->field_8;
        if (p2 != nullptr) {
            p2->vf1();
            self->field_8 = nullptr;
        }
    }
    Unk_6aabe0_Self_30* p3 = self->field_30;
    if (p3 != nullptr) {
        p3->vf1();
        self->field_30 = nullptr;
    }
    Unk_6aabe0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        p4->vf1();
        self->field_70 = nullptr;
    }
    Unk_6aabe0_Self_90* p5 = self->field_90;
    if (p5 != nullptr) {
        p5->vf1();
        self->field_90 = nullptr;
    }
    Unk_6aabe0_Self_b0* p6 = self->field_b0;
    if (p6 == nullptr) {
        return false;
    }
    p6->vf1();
    self->field_b0 = nullptr;
    return false;
}

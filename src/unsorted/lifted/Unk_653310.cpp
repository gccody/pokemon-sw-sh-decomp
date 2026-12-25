// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_653450_T;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_2399bf0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_239efa8;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_64d590_Arg1_18;
struct Unk_239efa8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    Unk_64d590_Arg1_18* field_70;
    u32 field_78;
    u8 field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x1f0];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u32 field_2d0;
    u8 _2d4[0xc];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_239efa8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_308, 0x308);
struct Unk_64d590_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d590_Arg1_88;
struct Unk_64d590_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_64d590_Arg1_18* field_18;
    u32 field_20;
    u8 field_24;
    u8 _25[0xb];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60[0x20];
    u8 field_80[0x8];
    Unk_64d590_Arg1_88* field_88;
    u8 _90[0x100];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u32 field_1c0;
    u8 _1c4[0xc];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1, field_1f8, 0x1f8);
struct Unk_64d590_Arg1_88 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1_88, field_170, 0x170);
struct Unk_64d590_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d590_Arg1_18, field_48, 0x48);
struct Unk_64d590_S0 {
    u64 _0[0x3e];
};
struct Unk_653310_Self_18;
struct Unk_653310_Self_20;
struct Unk_653310_Self_40;
struct Unk_653310_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_653310_Self_18* field_18;
    Unk_653310_Self_20* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_653310_Self_40* field_40;
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x38];
    float32x4_t field_90;
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_653310_Self, field_a0, 0xa0);
struct Unk_653310_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_653310_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_653310_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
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
template <>
struct std::__1::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>> {
    vector(const std::__1::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>&);
};
struct Unk_653310_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_653310_Self_18* field_18;
    Unk_653310_Self_20* field_20;
    void* field_28;
    u64 field_30;
    u8 _38[0x8];
    Unk_653310_Self_40* field_40;
    u8 _48[0x10];
    u8 field_58[0x38];
    float32x4_t field_90;
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_653310_Arg1, field_a0, 0xa0);
struct Unk_653310_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653310_Self_18, field_48, 0x48);
struct Unk_653310_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653310_Self_20, field_48, 0x48);
void Unk_614c50(void*, void*, u64, u64, u64);

// 0x7100653310
void Unk_653310(void* a0, void* a1) {
    Unk_653310_Self* self = static_cast<Unk_653310_Self*>(a0);
    Unk_653310_Arg1* p1_ = static_cast<Unk_653310_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    Unk_653310_Self_18* p0 = p1_->field_18;
    self->field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_653310_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_653310_Self_20* p1 = p1_->field_20;
    self->field_20 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_653310_Self_20_48*>(&p1->field_48)->vf2();
    }
    std::__1::__vector_base_common<true>* p2 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_28);
    self->field_28 = 0;
    self->field_30 = 0;
    Unk_653310_Self_40* p3 = p1_->field_40;
    self->field_38 = 0;
    self->field_40 = p3;
    self->field_48 = 0;
    self->field_50 = 0;
    u64 v0 = p1_->field_30;
    if (v0 != 0) {
        if (static_cast<s64>(v0) < 0) {
            p2->__throw_length_error();
        }
        u64 r0 = p3->vf2((v0 - 1 >> 6) + 1 << 3, 1);
        if (r0 == 0) {
            self->field_40->vf23();
        }
        self->field_28 = r0;
        self->field_30 = 0;
        self->field_38 = (v0 - 1 >> 6) + 1;
        void* p4 = p1_->field_28;
        u64 v1 = p1_->field_30;
        Unk_614c50(p2, p4, 0,
                   reinterpret_cast<u64>(static_cast<u8*>(p4) + (v1 >> 3 & 0x1ffffffffffffff8)),
                   v1 & 0x3f);
    }
    new (reinterpret_cast<std::__1::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>*>(
        self->field_58))
        std::__1::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>(
            *reinterpret_cast<std::__1::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>*>(
                p1_->field_58));
    reinterpret_cast<Unk_Vector&>(self->field_90) = reinterpret_cast<Unk_Vector&>(p1_->field_90);
    reinterpret_cast<Unk_Vector&>(self->field_a0) = reinterpret_cast<Unk_Vector&>(p1_->field_a0);
}

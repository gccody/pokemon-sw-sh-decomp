// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5a9790_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x80];
    u8 field_90[0x80];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_5a9790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a9790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a9790_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5a9790_Self, field_110, 0x110);
struct Unk_23c2620 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c2620() {}
};
struct Unk_5ab360_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    void* field_0;
    void* field_8;
    void* field_10;
    Unk_5ab360_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_5ab360_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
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
    virtual void* vf23();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5ab360_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_5ab360_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5ab360_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5ab360_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ab360_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71005a9790
void Unk_5a9790(void* a0, u64 a1) {
    Unk_5a9790_Self* self = static_cast<Unk_5a9790_Self*>(a0);
    memset(self->field_90, 0, 0x20);
    memset(self->field_10, 0, 0x20);
    new (self) Unk_23c2620;
    self->field_110 = a1;
    self->field_8 = 0;
}

// 0x71005ab360
void* Unk_5ab360(void* a0, void* a1) {
    Unk_5ab360_Arg1* p1_ = static_cast<Unk_5ab360_Arg1*>(a1);
    Unk_5ab360_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    void* p1 = p1_->field_0;
    void* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 != p1) {
        s64 v1 = static_cast<s64>(v0) >> 5;
        if (static_cast<u64>(v1) >> 0x3b != 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        void* r0 = p0->vf2(v0, 0x10);
        void* p3;
        if (r0 == nullptr) {
            void* r1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
            p3 = r1;
        } else {
            p3 = r0;
        }
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            static_cast<Unk_Stride<0x20>*>(r0) + v1;
        void* p4 = p1_->field_0;
        void* p5 = p1_->field_8;
        if (p4 == p5) {
            return p3;
        }
        void* p6 = r0;
        void* p7 = p4;
        Unk_17e9010_Result* r2;
        do {
            u32 v2 = Unk_2771620;
            Unk_5ab360_Self_18* p8 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r2->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v3] = reinterpret_cast<u64>(p8);
            ++r2->field_80;
            *static_cast<Unk_Block16<0x20>*>(p6) = *static_cast<Unk_Block16<0x20>*>(p7);
            --r2->field_80;
            void* p9 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            void* p10 = static_cast<u8*>(p7) + 0x20;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 =
                static_cast<u8*>(p9) + 0x20;
            p6 = static_cast<u8*>(p9) + 0x20;
            p7 = p10;
        } while (p5 != p7);
        return r2;
    }
    return p0;
}

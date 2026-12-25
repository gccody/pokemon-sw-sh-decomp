// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_104a9d0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    void* field_0;
    u64 field_8;
    u64 field_10;
    Unk_104a9d0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_104a9d0_Self_18 {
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
    virtual void vf23();
};
extern "C" void* memset(void*, int, unsigned long);

// 0x710104a9d0
void Unk_104a9d0(void* a0, u64 a1, void* a2, void* a3) {
    u8* p2_ = static_cast<u8*>(a2);
    Unk_104a9d0_Self_18** p3_ = static_cast<Unk_104a9d0_Self_18**>(a3);
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = 0;
    Unk_104a9d0_Self_18* p0 = *p3_;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    if (a1 == 0) {
        return;
    }
    if (static_cast<s64>(a1) < 0) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    void* r0 = p0->vf2((a1 - 1 >> 6) + 1 << 3, 1);
    if (r0 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = (a1 - 1 >> 6) + 1;
    u8 v0 = *p2_;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = a1;
    if (v0 != 0) {
        memset(r0, 0xff, a1 >> 6 << 3);
        u64 v1 = a1 & 0x3f;
        if ((a1 & 0x3f) == 0) {
            return;
        }
        u64 v2 = static_cast<u64>(-1) >> 64 - v1;
        static_cast<u64*>(r0)[a1 >> 6] = (static_cast<u64*>(r0)[a1 >> 6] | v2);
    } else {
        memset(r0, 0, a1 >> 6 << 3);
        u64 v4 = a1 & 0x3f;
        if ((a1 & 0x3f) == 0) {
            return;
        }
        static_cast<u64*>(r0)[a1 >> 6] =
            (~(static_cast<u64>(-1) >> 64 - v4) & static_cast<u64*>(r0)[a1 >> 6]);
    }
}

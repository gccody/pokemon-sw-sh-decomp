// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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

// 0x71005a9790
void Unk_5a9790(void* a0, u64 a1) {
    Unk_5a9790_Self* self = static_cast<Unk_5a9790_Self*>(a0);
    memset(self->field_90, 0, 0x20);
    memset(self->field_10, 0, 0x20);
    new (self) Unk_23c2620;
    self->field_110 = a1;
    self->field_8 = 0;
}

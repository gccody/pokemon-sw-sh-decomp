// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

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
struct Unk_10460a0_Self_0;
struct Unk_10460a0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_10460a0_Self_0* field_0;
    Unk_10460a0_Self_0* field_8;
    void* field_10;
    Unk_10460a0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_10460a0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10460a0_Self_0* vf2(u64, u32);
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
    virtual Unk_10460a0_Self_0* vf23();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_10460a0_Self_0_0;
struct Unk_10460a0_Self_0 {
    Unk_10460a0_Self_0_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10460a0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10460a0_Self_0, field_8, 0x8);
struct Unk_10460a0_Self_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_10460a0_Arg1_0;
struct Unk_10460a0_Arg1 {
    Unk_10460a0_Arg1_0* field_0;
    Unk_10460a0_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10460a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10460a0_Arg1, field_8, 0x8);
struct Unk_10460a0_Arg1_0 {
    Unk_10460a0_Self_0_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10460a0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10460a0_Arg1_0, field_8, 0x8);
struct Unk_10460a0_Self_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10460a0_Self_0_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;


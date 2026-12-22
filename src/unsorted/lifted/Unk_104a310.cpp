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
struct Unk_104a310_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8* field_0;
    u8* field_8;
    u64 field_10;
    Unk_104a310_Self_18* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
struct Unk_104a310_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual u8* vf2(u64, u32);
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710104a310
void* Unk_104a310(void* a0, u64 a1, void* a2, void* a3) {
    u8* p2_ = static_cast<u8*>(a2);
    Unk_104a310_Self_18** p3_ = static_cast<Unk_104a310_Self_18**>(a3);
    memset(a0, 0, 0x18);
    Unk_104a310_Self_18* p0 = *p3_;
    memset(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20, 0, 0xc);
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    if (a1 != 0) {
        if (static_cast<s64>(a1) < 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        u8* r0 = p0->vf2(a1, 1);
        if (r0 == nullptr) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
        }
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            reinterpret_cast<u64>(r0 + a1);
        u8* p1 = r0;
        u64 v0 = 0;
        Unk_17e9010_Result* r1;
        do {
            u32 v1 = Unk_2771620;
            Unk_104a310_Self_18* p2 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p2);
            ++r1->field_80;
            *p1 = *p2_;
            --r1->field_80;
            u8* p3 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p3 + 1;
            p1 = p3 + 1;
            v0 = v0 + 1;
        } while (v0 != a1);
        return r1;
    }
    return p0;
}

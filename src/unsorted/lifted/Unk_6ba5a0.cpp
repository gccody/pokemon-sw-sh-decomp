// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6ba5a0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u64* field_0;
    u64* field_8;
    u64 field_10;
    Unk_6ba5a0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_6ba5a0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual u64* vf2(u64, u32);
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
    virtual u64* vf23();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6ba5a0_Arg1 {
    u64* field_0;
    u64* field_8;
    u8 _10[0x8];
    Unk_6ba5a0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6ba5a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ba5a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ba5a0_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71006ba5a0
void* Unk_6ba5a0(void* a0, void* a1) {
    Unk_6ba5a0_Arg1* p1_ = static_cast<Unk_6ba5a0_Arg1*>(a1);
    Unk_6ba5a0_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    u64* p1 = p1_->field_0;
    u64* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 != p1) {
        s64 v1 = static_cast<s64>(v0) >> 3;
        if (static_cast<u64>(v1) >> 0x3d != 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        u64* r0 = p0->vf2(v0, 8);
        u64* p3;
        if (r0 == nullptr) {
            u64* r1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
            p3 = r1;
        } else {
            p3 = r0;
        }
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(r0) + v1);
        u64* p4 = p1_->field_0;
        u64* p5 = p1_->field_8;
        if (p4 == p5) {
            return p3;
        }
        u64* p6 = r0;
        u64* p7 = p4;
        Unk_17e9010_Result* r2;
        do {
            u32 v2 = Unk_2771620;
            Unk_6ba5a0_Self_18* p8 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r2->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v3] = reinterpret_cast<u64>(p8);
            ++r2->field_80;
            u64* p9 = p7 + 1;
            *p6 = *p7;
            --r2->field_80;
            u64* p10 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p10 + 1;
            p6 = p10 + 1;
            p7 = p9;
        } while (p5 != p7);
        return r2;
    }
    return p0;
}

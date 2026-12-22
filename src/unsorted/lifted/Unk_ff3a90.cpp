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
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ff3a90_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    void* field_0;
    void* field_8;
    void* field_10;
    Unk_ff3a90_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_ff3a90_Self_18 {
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
struct Unk_ff3a90_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_ff3a90_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ff3a90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3a90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3a90_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ff3a90
void* Unk_ff3a90(void* a0, void* a1) {
    Unk_ff3a90_Arg1* p1_ = static_cast<Unk_ff3a90_Arg1*>(a1);
    Unk_ff3a90_Self_18* p0 = p1_->field_18;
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
        s64 v1 = static_cast<s64>(v0) >> 6;
        if (static_cast<u64>(v1) >> 0x3a != 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        void* r0 = p0->vf2(v0, 8);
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
            static_cast<Unk_Stride<0x40>*>(r0) + v1;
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
            Unk_ff3a90_Self_18* p8 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r2->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v3] = reinterpret_cast<u64>(p8);
            ++r2->field_80;
            *static_cast<Unk_Block<0x40>*>(p6) = *static_cast<Unk_Block<0x40>*>(p7);
            void* p9 = static_cast<u8*>(p7) + 0x40;
            --r2->field_80;
            void* p10 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 =
                static_cast<u8*>(p10) + 0x40;
            p6 = static_cast<u8*>(p10) + 0x40;
            p7 = p9;
        } while (p5 != p7);
        return r2;
    }
    return p0;
}

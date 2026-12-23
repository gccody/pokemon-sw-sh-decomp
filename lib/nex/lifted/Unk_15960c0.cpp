// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
struct Unk_15960c0_Self_0;
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_15960c0_Self_0* field_0;
    Unk_15960c0_Self_0* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
struct Unk_15960c0_Self_0 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u8 field_38[0x8];
    bool field_40;
    u8 _41[0xf];
    void* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15960c0_Self_0, field_58, 0x58);
struct Unk_15960c0_Arg1_0;
struct Unk_15960c0_Arg1 {
    Unk_15960c0_Arg1_0* field_0;
    Unk_15960c0_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15960c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15960c0_Arg1, field_8, 0x8);
struct Unk_15960c0_Arg1_0 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x1f];
    void* field_28;
    u8 _30[0x20];
    void* field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15960c0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15960c0_Arg1_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15960c0_Arg1_0, field_50, 0x50);
struct Unk_244c438 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c438() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c3d8() {}
};
Unk_15960c0_Self_0* Unk_15b9340(u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x71015960c0
void Unk_15960c0(void* a0, void* a1) {
    Unk_15960c0_Arg1* p1_ = static_cast<Unk_15960c0_Arg1*>(a1);
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = nullptr;
    Unk_15960c0_Arg1_0* p0 = p1_->field_0;
    Unk_15960c0_Arg1_0* p1 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0);
    if (p1 == p0) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 5) * 0xaaaaaaaaaaaaaaab;
    if (v1 >= 0x2aaaaaaaaaaaaab) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    Unk_15960c0_Self_0* r0 = Unk_15b9340(v0);
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = r0 + v1;
    Unk_15960c0_Arg1_0* p2 = p1_->field_0;
    Unk_15960c0_Arg1_0* p3 = p1_->field_8;
    if (p2 == p3) {
        return;
    }
    Unk_15960c0_Self_0* p4 = r0;
    Unk_15960c0_Arg1_0* p5 = p2;
    do {
        new (p4) Unk_244c438;
        p4->field_8 = p5->field_8;
        void* p6 = p4->field_10;
        new (reinterpret_cast<u8*>(p4) + 0x10) Unk_23a2630;
        p4->field_18 = false;
        p4->field_28 = &p4->field_18;
        p4->field_30 = 0x10;
        Unk_15bc1e0(static_cast<nn::nex::String*>(p6), static_cast<const char*>(p5->field_28), static_cast<u64>(-1));
        void* p7 = p4->field_38;
        new (reinterpret_cast<u8*>(p4) + 0x38) Unk_23a2630;
        p4->field_40 = false;
        p4->field_50 = &p4->field_40;
        p4->field_58 = 0x10;
        Unk_15bc1e0(static_cast<nn::nex::String*>(p7), static_cast<const char*>(p5->field_50), static_cast<u64>(-1));
        new (p4) Unk_244c3d8;
        Unk_15960c0_Self_0* p8 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        Unk_15960c0_Arg1_0* p9 = p5 + 1;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p8 + 1;
        p4 = p8 + 1;
        p5 = p9;
    } while (p3 != p5);
}

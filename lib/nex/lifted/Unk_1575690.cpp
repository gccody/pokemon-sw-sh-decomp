// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_244c538 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c538(const Unk_244c538&);
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u8 field_38[0x18];
    u32 field_50;
    u8 _54[0x4];
    u8* field_58;
    u8* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_244c538, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244c538, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244c538, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244c538, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244c538, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244c538, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244c538, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244c538, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244c538, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244c538, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244c538, field_70, 0x70);
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_1595fd0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x1f];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x18];
    u32 field_50;
    u8 _54[0x4];
    u8* field_58;
    u8* field_60;
    u8 _68[0x8];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1595fd0_Arg1, field_70, 0x70);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15960c0(void*, void*);
u8* Unk_15b9340(u64);

// 0x7101575690
bool Unk_1575690(void*, void* a1) {
    Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x80010004));
    return true;
}

// 0x71015756e0
bool Unk_15756e0(void*, void* a1) {
    Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x80010004));
    return true;
}

// 0x7101595fd0
Unk_244c538::Unk_244c538(const Unk_244c538& a0) {
    const Unk_1595fd0_Arg1* p1_ = reinterpret_cast<const Unk_1595fd0_Arg1*>(&a0);
    field_8 = p1_->field_8;
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_23a2630;
    void* p0 = field_10;
    field_18 = false;
    field_28 = &field_18;
    field_30 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(p1_->field_28), static_cast<u64>(-1));
    Unk_15960c0(field_38, const_cast<u8*>(p1_->field_38));
    u32 v0 = p1_->field_50;
    std::__1::__vector_base_common<true>* p1 = reinterpret_cast<std::__1::__vector_base_common<true>*>(&field_58);
    field_58 = nullptr;
    field_50 = v0;
    field_60 = nullptr;
    field_68 = 0;
    u8* p2 = p1_->field_58;
    u8* p3 = p1_->field_60;
    u64 v1 = reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p2);
    if (p3 != p2) {
        if (static_cast<s64>(v1) < 0) {
            p1->__throw_length_error();
        }
        u8* r0 = Unk_15b9340(v1);
        field_58 = r0;
        field_60 = r0;
        field_68 = reinterpret_cast<u64>(r0 + v1);
        u8* p4 = p1_->field_58;
        u8* p5 = p1_->field_60;
        if (p4 != p5) {
            u8* p6 = r0;
            u8* p7 = p4;
            do {
                u8* p8 = p7 + 1;
                *p6 = *p7;
                u8* p9 = field_60;
                field_60 = p9 + 1;
                p6 = p9 + 1;
                p7 = p8;
            } while (p5 != p7);
        }
    }
    field_70 = p1_->field_70;
}

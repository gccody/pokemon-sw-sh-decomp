// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_c, 0xc);
struct Unk_244fb08 : Unk_244dc08 {
    void vf0();
    Unk_244fb08(void*);
    u8 _d[0x3];
    u8* field_10;
    u8* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_244fb08, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244fb08, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244fb08, field_20, 0x20);
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_15ce3b0_Arg1 {
    u64 _0[0x2];
    u8* field_10;
    u8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15ce3b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ce3b0_Arg1, field_18, 0x18);
u8* Unk_15b9340(u64);
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
    field_c = false;
}

// 0x71015ce3b0
Unk_244fb08::Unk_244fb08(void* a0) : Unk_244dc08() {
    Unk_15ce3b0_Arg1* p1_ = static_cast<Unk_15ce3b0_Arg1*>(a0);
    std::__1::__vector_base_common<true>* p0 = reinterpret_cast<std::__1::__vector_base_common<true>*>(&field_10);
    field_10 = nullptr;
    field_18 = nullptr;
    field_20 = 0;
    u8* p1 = p1_->field_10;
    u8* p2 = p1_->field_18;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 == p1) {
        return;
    }
    if (static_cast<s64>(v0) < 0) {
        p0->__throw_length_error();
    }
    u8* r0 = Unk_15b9340(v0);
    field_10 = r0;
    field_18 = r0;
    field_20 = reinterpret_cast<u64>(r0 + v0);
    u8* p3 = p1_->field_10;
    u8* p4 = p1_->field_18;
    if (p3 == p4) {
        return;
    }
    u8* p5 = r0;
    u8* p6 = p3;
    do {
        u8* p7 = p6 + 1;
        *p5 = *p6;
        u8* p8 = field_18;
        field_18 = p8 + 1;
        p5 = p8 + 1;
        p6 = p7;
    } while (p4 != p6);
}

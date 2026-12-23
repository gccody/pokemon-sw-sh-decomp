// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162d630;
namespace nn { namespace nex { struct ByteStream; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8* field_0;
    u8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
struct Unk_162d630_Arg1 {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_162d630_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162d630_Arg1, field_20, 0x20);
void Unk_15b9390(u64);
u8* Unk_15b9340(u64);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_15c8ad0(void*, u64, u64);

// 0x7101628600
void Unk_1628600(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u64 v0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10;
    u8* p0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0;
    u64 v1 = reinterpret_cast<u64>(p2_) - reinterpret_cast<u64>(p1_);
    if (v1 > v0 - reinterpret_cast<u64>(p0)) {
        u64 v2;
        if (p0 != nullptr) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p0;
            Unk_15b9390(reinterpret_cast<u64>(p0));
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = 0;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
            v2 = 0;
        } else {
            v2 = v0;
        }
        if (static_cast<s64>(v1) < 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        u64 v3 = v2 > 0x3ffffffffffffffe ? 0x7fffffffffffffff : v2 << 1 < v1 ? v1 : v2 << 1;
        u8* r0 = Unk_15b9340(v3);
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = reinterpret_cast<u64>(r0 + v3);
        if (p1_ == p2_) {
            return;
        }
        u8* p1 = r0;
        u8* p2 = p1_;
        do {
            u8* p3 = p2 + 1;
            *p1 = *p2;
            u8* p4 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p4 + 1;
            p1 = p4 + 1;
            p2 = p3;
        } while (p2_ != p2);
        return;
    }
    u64 v4 = reinterpret_cast<u64>(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8) - reinterpret_cast<u64>(p0);
    u8* p5 = p1_ + v4;
    u8* p6 = v1 > v4 ? p5 : p2_;
    u64 v5 = reinterpret_cast<u64>(p6) - reinterpret_cast<u64>(p1_);
    if (p6 != p1_) {
        memmove(p0, reinterpret_cast<const void*>(p1_), v5);
    }
    if (v1 > v4) {
        if (p6 == p2_) {
            return;
        }
        u8* p7 = p5;
        do {
            u8* p8 = p7 + 1;
            *static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = *p7;
            ++static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            p7 = p8;
        } while (p2_ != p7);
        return;
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p0 + v5;
}

// 0x710162d630
void Unk_162d630_write(nn::nex::ByteStream* a0, const Unk_162d630& a1) {
    u64 v0 = reinterpret_cast<Unk_162d630_Arg1*>(const_cast<Unk_162d630*>(&a1))->field_18;
    u64 v1 = reinterpret_cast<Unk_162d630_Arg1*>(const_cast<Unk_162d630*>(&a1))->field_20;
    u16 l0;
    l0 = v1 == v0 ? 0 : static_cast<u32>(v1 - v0);
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l0), 2);
    u64 v2 = reinterpret_cast<Unk_162d630_Arg1*>(const_cast<Unk_162d630*>(&a1))->field_18;
    u64 v3 = reinterpret_cast<Unk_162d630_Arg1*>(const_cast<Unk_162d630*>(&a1))->field_20;
    if (v3 == v2) {
        return;
    }
    Unk_15c8ad0(a0, v2, static_cast<s64>(static_cast<s32>(static_cast<u32>(v3 - v2))));
}

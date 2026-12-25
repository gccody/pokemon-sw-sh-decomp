// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15734a0_Return;
struct Unk_1573aa0_Return;
struct Unk_244ade8 {
    Unk_15734a0_Return vf88(void*, u64, void*, u64, u64);
    Unk_1573aa0_Return vf89(void*, u64, void*, u64, u64);
};
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    std::__1::__vector_base_common<true>* field_0;
    std::__1::__vector_base_common<true>* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
struct Unk_15734a0_Return {
    u64 _0[0x3];
};
struct Unk_15734a0_Arg3 {
    std::__1::__vector_base_common<true>** field_0;
    std::__1::__vector_base_common<true>** field_8;
};
PKMN_OFFSET_ASSERT(Unk_15734a0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15734a0_Arg3, field_8, 0x8);
struct Unk_1573aa0_Return {
    u64 _0[0x3];
};
struct Unk_1573aa0_Arg3 {
    std::__1::__vector_base_common<true>** field_0;
    std::__1::__vector_base_common<true>** field_8;
};
PKMN_OFFSET_ASSERT(Unk_1573aa0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1573aa0_Arg3, field_8, 0x8);
std::__1::__vector_base_common<true>* Unk_15b9340(u64);
Unk_15734a0_Return Unk_15735d0(void*, void*, u64, void*, u64, u64);
void Unk_15b9390(u64);
Unk_1573aa0_Return Unk_1573bd0(void*, void*, u64, void*, u64, u64);

// 0x71015734a0
Unk_15734a0_Return Unk_244ade8::vf88(void* a0, u64 a1, void* a2, u64 a3, u64 a4) {
    Unk_15734a0_Arg3* p3_ = static_cast<Unk_15734a0_Arg3*>(a2);
    Unk_15734a0_Return result;
    std::__1::__vector_base_common<true> l0;
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    std::__1::__vector_base_common<true>** p0 = p3_->field_0;
    std::__1::__vector_base_common<true>** p1 = p3_->field_8;
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0);
    if (p1 != p0) {
        s64 v1 = static_cast<s64>(v0) >> 3;
        if (static_cast<u64>(v1) >> 0x3d != 0) {
            (&l0)->__throw_length_error();
        }
        std::__1::__vector_base_common<true>* r0 = Unk_15b9340(v0);
        l0.field_0 = r0;
        l0.field_8 = r0;
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(r0) + v1);
        std::__1::__vector_base_common<true>** p2 = p3_->field_0;
        std::__1::__vector_base_common<true>** p3 = p3_->field_8;
        if (p2 != p3) {
            u64 v2 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x8) - reinterpret_cast<u64>(p2);
            std::__1::__vector_base_common<true>* p5;
            std::__1::__vector_base_common<true>** p6;
            if (!(static_cast<u32>(v2) & 8)) {
                r0->field_0 = *p2;
                std::__1::__vector_base_common<true>* p4 = Unk_Get(l0.field_8);
                l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) + 0x8);
                p5 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) + 0x8);
                p6 = p2 + 1;
            } else {
                p5 = r0;
                p6 = p2;
            }
            if (v2 >= 8) {
                std::__1::__vector_base_common<true>* p7 = p5;
                std::__1::__vector_base_common<true>** p8 = p6;
                do {
                    p7->field_0 = *p8;
                    std::__1::__vector_base_common<true>* p9 = Unk_Get(l0.field_8);
                    l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p9) + 0x8);
                    p9->field_8 = p8[1];
                    std::__1::__vector_base_common<true>* p10 = l0.field_8;
                    std::__1::__vector_base_common<true>** p11 = p8 + 2;
                    l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p10) + 0x8);
                    p7 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p10) + 0x8);
                    p8 = p11;
                } while (p8 != p3);
            }
        }
    }
    new (&result) Unk_15734a0_Return(Unk_15735d0(this, a0, a1, &l0, a3, a4));
    std::__1::__vector_base_common<true>* p12 = l0.field_0;
    if (p12 == nullptr) {
        return result;
    }
    l0.field_8 = p12;
    Unk_15b9390(reinterpret_cast<u64>(p12));
    return result;
}

// 0x7101573aa0
Unk_1573aa0_Return Unk_244ade8::vf89(void* a0, u64 a1, void* a2, u64 a3, u64 a4) {
    Unk_1573aa0_Arg3* p3_ = static_cast<Unk_1573aa0_Arg3*>(a2);
    Unk_1573aa0_Return result;
    std::__1::__vector_base_common<true> l0;
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    std::__1::__vector_base_common<true>** p0 = p3_->field_0;
    std::__1::__vector_base_common<true>** p1 = p3_->field_8;
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0);
    if (p1 != p0) {
        s64 v1 = static_cast<s64>(v0) >> 3;
        if (static_cast<u64>(v1) >> 0x3d != 0) {
            (&l0)->__throw_length_error();
        }
        std::__1::__vector_base_common<true>* r0 = Unk_15b9340(v0);
        l0.field_0 = r0;
        l0.field_8 = r0;
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(r0) + v1);
        std::__1::__vector_base_common<true>** p2 = p3_->field_0;
        std::__1::__vector_base_common<true>** p3 = p3_->field_8;
        if (p2 != p3) {
            u64 v2 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x8) - reinterpret_cast<u64>(p2);
            std::__1::__vector_base_common<true>* p5;
            std::__1::__vector_base_common<true>** p6;
            if (!(static_cast<u32>(v2) & 8)) {
                r0->field_0 = *p2;
                std::__1::__vector_base_common<true>* p4 = Unk_Get(l0.field_8);
                l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) + 0x8);
                p5 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) + 0x8);
                p6 = p2 + 1;
            } else {
                p5 = r0;
                p6 = p2;
            }
            if (v2 >= 8) {
                std::__1::__vector_base_common<true>* p7 = p5;
                std::__1::__vector_base_common<true>** p8 = p6;
                do {
                    p7->field_0 = *p8;
                    std::__1::__vector_base_common<true>* p9 = Unk_Get(l0.field_8);
                    l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p9) + 0x8);
                    p9->field_8 = p8[1];
                    std::__1::__vector_base_common<true>* p10 = l0.field_8;
                    std::__1::__vector_base_common<true>** p11 = p8 + 2;
                    l0.field_8 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p10) + 0x8);
                    p7 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p10) + 0x8);
                    p8 = p11;
                } while (p8 != p3);
            }
        }
    }
    new (&result) Unk_1573aa0_Return(Unk_1573bd0(this, a0, a1, &l0, a3, a4));
    std::__1::__vector_base_common<true>* p12 = l0.field_0;
    if (p12 == nullptr) {
        return result;
    }
    l0.field_8 = p12;
    Unk_15b9390(reinterpret_cast<u64>(p12));
    return result;
}

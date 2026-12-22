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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6d4310_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d4310_Arg1_0;
struct Unk_6d4310_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_6d4310_Arg1_0** field_0;
    Unk_6d4310_Arg1_0** field_8;
    s64 field_10;
    Unk_6d4310_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6d4310_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6d4310_Arg1_0** vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
struct Unk_6d4310_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d4310_Arg1_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71006d4310
void Unk_6d4310(void* a0, void* a1, void* a2) {
    Unk_6d4310_Arg1_0** p1_ = static_cast<Unk_6d4310_Arg1_0**>(a1);
    Unk_6d4310_Arg1_0** p2_ = static_cast<Unk_6d4310_Arg1_0**>(a2);
    s64 v0 = static_cast<s64>(reinterpret_cast<u64>(p2_) - reinterpret_cast<u64>(p1_)) >> 3;
    s64 v1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10;
    Unk_6d4310_Arg1_0** p0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0;
    if (static_cast<u64>(v0) >
        static_cast<u64>(static_cast<s64>(v1 - reinterpret_cast<u64>(p0)) >> 3)) {
        s64 v2;
        if (p0 != nullptr) {
            Unk_6d4310_Arg1_0** p1 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            if (p1 != p0) {
                Unk_6d4310_Arg1_0** p2 = p1;
                Unk_6d4310_Arg1_0** p3 = p1;
                do {
                    Unk_6d4310_Arg1_0* p4 = *(p3 - 1);
                    Unk_6d4310_Arg1_0** p5 = p3 - 1;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p4->field_48)->vf3();
                        p2[-1] = nullptr;
                    }
                    p2 = p5;
                    p3 = p5;
                } while (p0 != p3);
            }
            void* p6 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p0;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf3(
                p6,
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 -
                    reinterpret_cast<u64>(p6),
                8);
            memset(a0, 0, 0x18);
            v2 = 0;
        } else {
            v2 = v1;
        }
        if (static_cast<u64>(v0) >> 0x3d != 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        u64 v4;
        if (static_cast<u64>(v2 >> 3) <= 0xffffffffffffffe) {
            s64 v3 = v2 >> 2;
            if (static_cast<u64>(v3) >= static_cast<u64>(v0)) {
                if (static_cast<u64>(v3) >> 0x3d != 0) {
                    static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
                }
                v4 = v3;
            } else {
                v4 = v0;
            }
        } else {
            v4 = 0x1fffffffffffffff;
        }
        Unk_6d4310_Arg1_0** r0 =
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf2(v4 << 3, 8);
        if (r0 == nullptr) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
        }
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            reinterpret_cast<s64>(reinterpret_cast<Unk_Stride<0x8>*>(r0) + v4);
        if (p1_ == p2_) {
            return;
        }
        Unk_6d4310_Arg1_0** p7 = r0;
        Unk_6d4310_Arg1_0** p8 = p1_;
        do {
            u32 v5 = Unk_2771620;
            Unk_6d4310_Self_18* p9 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
            u64 v6 = r1->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v6] = reinterpret_cast<u64>(p9);
            ++r1->field_80;
            Unk_6d4310_Arg1_0* p10 = *p8;
            *p7 = p10;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p10->field_48)->vf2();
            }
            --r1->field_80;
            Unk_6d4310_Arg1_0** p11 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            Unk_6d4310_Arg1_0** p12 = p8 + 1;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p11 + 1;
            p7 = p11 + 1;
            p8 = p12;
        } while (p2_ != p8);
        return;
    }
    u64 v7 =
        reinterpret_cast<u64>(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8) -
        reinterpret_cast<u64>(p0);
    s64 v8 = static_cast<s64>(v7) >> 3;
    Unk_6d4310_Arg1_0** p13 =
        reinterpret_cast<Unk_6d4310_Arg1_0**>(reinterpret_cast<u8*>(p1_) + v7);
    Unk_6d4310_Arg1_0** p14 = static_cast<u64>(v0) > static_cast<u64>(v8) ? p13 : p2_;
    Unk_6d4310_Arg1_0** p15 = p1_;
    Unk_6d4310_Arg1_0** p16 = p0;
    for (;;) {
        if (p14 == p15) {
            break;
        }
        Unk_6d4310_Arg1_0* p17 = *p15;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p17->field_48)->vf2();
        }
        Unk_6d4310_Arg1_0* p18 = *p16;
        *p16 = p17;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p18->field_48)->vf3();
            p15 = p15 + 1;
            p16 = p16 + 1;
        } else {
            p15 = p15 + 1;
            p16 = p16 + 1;
        }
    }
    if (static_cast<u64>(v0) > static_cast<u64>(v8)) {
        if (p14 == p2_) {
            return;
        }
        Unk_6d4310_Arg1_0** p19 = p13;
        do {
            Unk_6d4310_Arg1_0** p20 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            u32 v9 = Unk_2771620;
            Unk_6d4310_Self_18* p21 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
            u64 v10 = r2->field_80;
            if (v10 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p21);
            ++r2->field_80;
            Unk_6d4310_Arg1_0* p22 = *p19;
            *p20 = p22;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p22->field_48)->vf2();
            }
            --r2->field_80;
            Unk_6d4310_Arg1_0** p23 = p19 + 1;
            ++static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            p19 = p23;
        } while (p2_ != p19);
        return;
    }
    Unk_6d4310_Arg1_0** p24 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
    if (p24 != p16) {
        Unk_6d4310_Arg1_0** p25 = p24;
        Unk_6d4310_Arg1_0** p26 = p24;
        do {
            Unk_6d4310_Arg1_0* p27 = *(p26 - 1);
            Unk_6d4310_Arg1_0** p28 = p26 - 1;
            if (p27 != nullptr) {
                reinterpret_cast<Unk_6d4310_Arg1_0_48*>(&p27->field_48)->vf3();
                p25[-1] = nullptr;
            }
            p25 = p28;
            p26 = p28;
        } while (p16 != p26);
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p16;
}

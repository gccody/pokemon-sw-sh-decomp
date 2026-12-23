// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1148010_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1148010_Arg1_0;
struct Unk_1148010_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_1148010_Arg1_0** field_0;
    Unk_1148010_Arg1_0** field_8;
    s64 field_10;
    Unk_1148010_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
struct Unk_1148010_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1148010_Arg1_0** vf2(u64, u32);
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
struct Unk_1148010_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1148010_Arg1_0, field_48, 0x48);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7101148010
void Unk_1148010(void* a0, void* a1, void* a2) {
    Unk_1148010_Arg1_0** p1_ = static_cast<Unk_1148010_Arg1_0**>(a1);
    Unk_1148010_Arg1_0** p2_ = static_cast<Unk_1148010_Arg1_0**>(a2);
    s64 v0 = static_cast<s64>(reinterpret_cast<u64>(p2_) - reinterpret_cast<u64>(p1_)) >> 3;
    s64 v1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10;
    Unk_1148010_Arg1_0** p0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0;
    if (static_cast<u64>(v0) >
        static_cast<u64>(static_cast<s64>(v1 - reinterpret_cast<u64>(p0)) >> 3)) {
        s64 v2;
        if (p0 != nullptr) {
            Unk_1148010_Arg1_0** p1 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            if (p1 != p0) {
                Unk_1148010_Arg1_0** p2 = p1;
                Unk_1148010_Arg1_0** p3 = p1;
                do {
                    Unk_1148010_Arg1_0* p4 = *(p3 - 1);
                    Unk_1148010_Arg1_0** p5 = p3 - 1;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_1148010_Arg1_0_48*>(&p4->field_48)->vf3();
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
        Unk_1148010_Arg1_0** r0 =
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
        Unk_1148010_Arg1_0** p7 = r0;
        Unk_1148010_Arg1_0** p8 = p1_;
        do {
            {
                Unk_2771620_Scope s0(
                    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18);
                Unk_1148010_Arg1_0* p9 = *p8;
                *p7 = p9;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_1148010_Arg1_0_48*>(&p9->field_48)->vf2();
                }
            }
            Unk_1148010_Arg1_0** p10 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            Unk_1148010_Arg1_0** p11 = p8 + 1;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p10 + 1;
            p7 = p10 + 1;
            p8 = p11;
        } while (p2_ != p8);
        return;
    }
    u64 v5 =
        reinterpret_cast<u64>(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8) -
        reinterpret_cast<u64>(p0);
    s64 v6 = static_cast<s64>(v5) >> 3;
    Unk_1148010_Arg1_0** p12 =
        reinterpret_cast<Unk_1148010_Arg1_0**>(reinterpret_cast<u8*>(p1_) + v5);
    Unk_1148010_Arg1_0** p13 = static_cast<u64>(v0) > static_cast<u64>(v6) ? p12 : p2_;
    Unk_1148010_Arg1_0** p14 = p1_;
    Unk_1148010_Arg1_0** p15 = p0;
    for (;;) {
        if (p13 == p14) {
            break;
        }
        Unk_Share(*p15, *p14);
        p14 = p14 + 1;
        p15 = p15 + 1;
    }
    if (static_cast<u64>(v0) > static_cast<u64>(v6)) {
        if (p13 == p2_) {
            return;
        }
        Unk_1148010_Arg1_0** p18 = p12;
        do {
            Unk_1148010_Arg1_0** p19 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            {
                Unk_2771620_Scope s1(
                    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18);
                Unk_1148010_Arg1_0* p20 = *p18;
                *p19 = p20;
                if (p20 != nullptr) {
                    reinterpret_cast<Unk_1148010_Arg1_0_48*>(&p20->field_48)->vf2();
                }
            }
            Unk_1148010_Arg1_0** p21 = p18 + 1;
            ++static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            p18 = p21;
        } while (p2_ != p18);
        return;
    }
    Unk_1148010_Arg1_0** p22 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
    if (p22 != p15) {
        Unk_1148010_Arg1_0** p23 = p22;
        Unk_1148010_Arg1_0** p24 = p22;
        do {
            Unk_1148010_Arg1_0* p25 = *(p24 - 1);
            Unk_1148010_Arg1_0** p26 = p24 - 1;
            if (p25 != nullptr) {
                reinterpret_cast<Unk_1148010_Arg1_0_48*>(&p25->field_48)->vf3();
                p23[-1] = nullptr;
            }
            p23 = p26;
            p24 = p26;
        } while (p15 != p24);
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p15;
}

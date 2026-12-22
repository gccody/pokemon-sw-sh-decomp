// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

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
struct Unk_10ccba0_Self_0;
struct Unk_10ccba0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_10ccba0_Self_0* field_0;
    Unk_10ccba0_Self_0* field_8;
    void* field_10;
    Unk_10ccba0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_10ccba0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10ccba0_Self_0* vf2(u64, u32);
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
struct Unk_10ccba0_Self_0 {
    u64 field_0;
    u8 field_8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_10ccba0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ccba0_Self_0, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_10ccba0_Self_18* Unk_65d700();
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

// 0x71010ccba0
void Unk_10ccba0(void* a0, u64 a1) {
    memset(a0, 0, 0x18);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_10ccba0_Self_18* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_10ccba0_Self_18* p0 =
                reinterpret_cast<Unk_10ccba0_Self_18**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    Unk_10ccba0_Self_18* p2;
    if (p1 != nullptr) {
        p2 = p1;
    } else {
        Unk_10ccba0_Self_18* r1 = Unk_65d700();
        p2 = r1;
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p2;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    if (a1 == 0) {
        return;
    }
    if (a1 >= 0x276276276276277) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    Unk_10ccba0_Self_0* r2 = p2->vf2(a1 * 0x68, 8);
    if (r2 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r2;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r2;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = r2 + a1;
    Unk_10ccba0_Self_0* p3 = r2;
    u64 v1 = 0;
    do {
        u64 v2;
        {
            Unk_2771620_Scope s0(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18);
            p3->field_0 = 0;
            memset(p3->field_8, 0, 0x60);
            v2 = v1 + 1;
        }
        Unk_10ccba0_Self_0* p4 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p4 + 1;
        p3 = p4 + 1;
        v1 = v2;
    } while (v1 != a1);
}

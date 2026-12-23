// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_b6c3d0_Self_0;
struct Unk_b6c3d0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_b6c3d0_Self_0* field_0;
    Unk_b6c3d0_Self_0* field_8;
    void* field_10;
    Unk_b6c3d0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_b6c3d0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b6c3d0_Self_0* vf2(u64, u32);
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
struct Unk_b6c3d0_Self_0 {
    u64 _0[0x6];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
    u8 _3e[0x2];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 field_58;
    u8 _59[0x7];
};
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Self_0, field_58, 0x58);
struct Unk_b6c3d0_Arg1_0;
struct Unk_b6c3d0_Arg1 {
    Unk_b6c3d0_Arg1_0* field_0;
    Unk_b6c3d0_Arg1_0* field_8;
    u8 _10[0x8];
    Unk_b6c3d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1, field_18, 0x18);
struct Unk_b6c3d0_Arg1_0 {
    u64 _0[0x6];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
    u8 _3e[0x2];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 field_58;
    u8 _59[0x7];
};
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b6c3d0_Arg1_0, field_58, 0x58);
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

// 0x7100b6c3d0
void Unk_b6c3d0(void* a0, void* a1) {
    Unk_b6c3d0_Arg1* p1_ = static_cast<Unk_b6c3d0_Arg1*>(a1);
    Unk_b6c3d0_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    Unk_b6c3d0_Arg1_0* p1 = p1_->field_0;
    Unk_b6c3d0_Arg1_0* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 == p1) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 5) * 0xaaaaaaaaaaaaaaab;
    if (v1 >= 0x2aaaaaaaaaaaaab) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    Unk_b6c3d0_Self_0* r0 = p0->vf2(v0, 8);
    if (r0 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = r0 + v1;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    Unk_b6c3d0_Arg1_0* p3 = p1_->field_0;
    Unk_b6c3d0_Arg1_0* p4 = p1_->field_8;
    if (p3 == p4) {
        return;
    }
    Unk_b6c3d0_Self_0* p5 = r0;
    Unk_b6c3d0_Arg1_0* p6 = p3;
    do {
        {
            Unk_2771620_Scope s0(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18);
            *reinterpret_cast<Unk_Block<0x30>*>(p5) = *reinterpret_cast<Unk_Block<0x30>*>(p6);
            p5->field_30 = p6->field_30;
            p5->field_34 = p6->field_34;
            p5->field_38 = p6->field_38;
            p5->field_3c = p6->field_3c;
            p5->field_3d = p6->field_3d;
            p5->field_40 = p6->field_40;
            p5->field_44 = p6->field_44;
            p5->field_48 = p6->field_48;
            u64 v2 = p6->field_50;
            p5->field_58 = p6->field_58;
            p5->field_50 = v2;
        }
        Unk_b6c3d0_Self_0* p7 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        Unk_b6c3d0_Arg1_0* p8 = p6 + 1;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p7 + 1;
        p5 = p7 + 1;
        p6 = p8;
    } while (p6 != p4);
}

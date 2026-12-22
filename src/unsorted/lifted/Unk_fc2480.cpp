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
struct Unk_fc2480_Self_0;
struct Unk_fc2480_Self_18;
struct Unk_fd7eb0_Entries {
    Unk_fd7eb0_Entries(const Unk_fd7eb0_Entries&);
    Unk_fc2480_Self_0* field_0;
    Unk_fc2480_Self_0* field_8;
    void* field_10;
    Unk_fc2480_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Entries, field_28, 0x28);
struct Unk_fc2480_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc2480_Self_0* vf2(u64, u32);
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
struct Unk_fc2480_Self_0_0;
struct Unk_fc2480_Self_0_8;
struct Unk_fc2480_Self_0_10;
struct Unk_fc2480_Self_0 {
    Unk_fc2480_Self_0_0* field_0;
    Unk_fc2480_Self_0_8* field_8;
    Unk_fc2480_Self_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0, field_10, 0x10);
struct Unk_fc2480_Self_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fc2480_Self_0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fc2480_Self_0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fc2480_Arg1_0;
struct Unk_fc2480_Arg1 {
    Unk_fc2480_Arg1_0* field_0;
    Unk_fc2480_Arg1_0* field_8;
    u8 _10[0x8];
    Unk_fc2480_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1, field_18, 0x18);
struct Unk_fc2480_Arg1_0 {
    Unk_fc2480_Self_0_0* field_0;
    Unk_fc2480_Self_0_8* field_8;
    Unk_fc2480_Self_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc2480_Arg1_0, field_10, 0x10);
struct Unk_fc2480_Self_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0_0, field_48, 0x48);
struct Unk_fc2480_Self_0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0_8, field_48, 0x48);
struct Unk_fc2480_Self_0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc2480_Self_0_10, field_48, 0x48);
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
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

// 0x7100fc2480
Unk_fd7eb0_Entries::Unk_fd7eb0_Entries(const Unk_fd7eb0_Entries& a0) {
    Unk_fc2480_Self_18* p0 =
        reinterpret_cast<Unk_fc2480_Arg1*>(const_cast<Unk_fd7eb0_Entries*>(&a0))->field_18;
    field_0 = nullptr;
    field_8 = nullptr;
    field_10 = nullptr;
    field_18 = p0;
    field_20 = 0;
    field_28 = 0;
    Unk_fc2480_Arg1_0* p1 =
        reinterpret_cast<Unk_fc2480_Arg1*>(const_cast<Unk_fd7eb0_Entries*>(&a0))->field_0;
    Unk_fc2480_Arg1_0* p2 =
        reinterpret_cast<Unk_fc2480_Arg1*>(const_cast<Unk_fd7eb0_Entries*>(&a0))->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 == p1) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 3) * 0xaaaaaaaaaaaaaaab;
    if (v1 >= 0xaaaaaaaaaaaaaab) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(this)->__throw_length_error();
    }
    Unk_fc2480_Self_0* r0 = p0->vf2(v0, 8);
    if (r0 == nullptr) {
        field_18->vf23();
    }
    field_0 = r0;
    field_8 = r0;
    field_10 = r0 + v1;
    Unk_fc2480_Arg1_0* p3 =
        reinterpret_cast<Unk_fc2480_Arg1*>(const_cast<Unk_fd7eb0_Entries*>(&a0))->field_0;
    Unk_fc2480_Arg1_0* p4 =
        reinterpret_cast<Unk_fc2480_Arg1*>(const_cast<Unk_fd7eb0_Entries*>(&a0))->field_8;
    if (p3 == p4) {
        return;
    }
    Unk_fc2480_Self_0* p5 = r0;
    Unk_fc2480_Arg1_0* p6 = p3;
    do {
        {
            Unk_2771620_Scope s0(field_18);
            Unk_fc2480_Self_0_0* p7 = p6->field_0;
            p5->field_0 = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_fc2480_Self_0_0_48*>(&p7->field_48)->vf2();
            }
            Unk_fc2480_Self_0_8* p8 = p6->field_8;
            p5->field_8 = p8;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_fc2480_Self_0_8_48*>(&p8->field_48)->vf2();
            }
            Unk_fc2480_Self_0_10* p9 = p6->field_10;
            p5->field_10 = p9;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_fc2480_Self_0_10_48*>(&p9->field_48)->vf2();
            }
        }
        Unk_fc2480_Self_0* p10 = field_8;
        Unk_fc2480_Arg1_0* p11 = p6 + 1;
        field_8 = p10 + 1;
        p5 = p10 + 1;
        p6 = p11;
    } while (p6 != p4);
}

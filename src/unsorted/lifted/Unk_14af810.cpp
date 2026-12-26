// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_62d4f0_Item;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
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
    T* Get() const { return m_ptr; }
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
struct Unk_14af810_Self_38;
struct Unk_14af810_Self_50;
struct Unk_14af810_Self {
    u64 field_0;
    u8 field_8[0x30];
    Unk_14af810_Self_38* field_38;
    Unk_14af810_Self_38* field_40;
    void* field_48;
    Unk_14af810_Self_50* field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_58, 0x58);
template <>
struct std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>> {
    vector(const std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>>&);
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_14af810_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14af810_Self_38* vf2(u64, u32);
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
    virtual Unk_14af810_Self_38* vf23();
};
struct Unk_14af810_Self_38_8;
struct Unk_14af810_Self_38 {
    u64 _0[0x1];
    Unk_14af810_Self_38_8* field_8;
    struct {
        u64 field_10;
        u8 field_18[0x18];
    };
    u8 field_30[0x60];
    struct {
        u64 field_90;
        u8 field_98[0x18];
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_b0, 0xb0);
struct Unk_14af810_Self_38_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_14af810_Arg1_38 {
    u64 _0[0x1];
    Unk_14af810_Self_38_8* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_b0, 0xb0);
struct Unk_14af810_Arg1 {
    u64 field_0;
    u8 field_8[0x30];
    Unk_14af810_Arg1_38* field_38;
    Unk_14af810_Arg1_38* field_40;
    u8 _48[0x8];
    Unk_14af810_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_50, 0x50);
struct Unk_14af810_Self_38_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38_8, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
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


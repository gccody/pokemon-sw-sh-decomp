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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f47b30_Self_8;
struct Unk_f47920_Self_68;
struct Unk_f47920_Self_c8;
struct Unk_f47b30_Self_e8;
struct Unk_f47b30_Self_f0;
struct Unk_f47920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f47920_Self_c8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f47920_Self_68 {
    u64 _0[0xc];
    Unk_f47920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_68, field_60, 0x60);
struct Unk_f47920_Self_c8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8_5d0, field_60, 0x60);
struct Unk_f47920_Self_c8 {
    u64 _0[0xba];
    Unk_f47920_Self_c8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8, field_5d0, 0x5d0);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f47b30_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f47b30_Self_f0_60 {
    virtual void* vf0();
};
struct Unk_f47b30_Self_e8 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_e8, field_2a0, 0x2a0);
struct Unk_f47b30_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_10, 0x10);
struct Unk_f47b30_Self_f0 {
    u64 _0[0xc];
    Unk_f47b30_Self_f0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_f0, field_60, 0x60);
struct Unk_f47b30_Arg1 {
    u64 _0[0x3];
    Unk_f47b30_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d39b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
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

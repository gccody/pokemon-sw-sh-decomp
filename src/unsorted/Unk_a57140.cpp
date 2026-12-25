// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_a57140_Arg1;
struct Unk_a57140_Self {
    u64 _0[0x16e];
    void* field_b70;
    Unk_a57140_Arg1* field_b78;
    u64 field_b80;
    u64 field_b88;
};
PKMN_OFFSET_ASSERT(Unk_a57140_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_a57140_Self, field_b78, 0xb78);
PKMN_OFFSET_ASSERT(Unk_a57140_Self, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_a57140_Self, field_b88, 0xb88);
struct Unk_a57140_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_a57140_Arg2 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_a57140_Arg2, field_8, 0x8);
extern u32 Unk_2771620;
void* Unk_5fda10(void*, u32);
class Unk_236d1d8;
struct Unk_5cf0f0_Name;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields(const Unk_236d1d8&, const Unk_5cf0f0_Name&);
};
inline void Unk_5fc600(void* self, void* callbacks, void* name) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_236d1d8*>(callbacks),
                                 *static_cast<const Unk_5cf0f0_Name*>(name));
}
void Unk_682dd0(void*);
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

template <class T0, class T1, class T2, class T3>
inline void Unk_Part0(T0& p1_, T1& r0, T2& p2_, T3& l0) {
    Unk_2771620_Scope s0(p1_);
    Unk_5fc600(r0, p2_, Unk_AddressOf((&l0)->Unk_5cfaf0()));
}

// 0x7100a57140
void* Unk_a57140(void* a0, void* a1, void* a2) {
    Unk_a57140_Self* self = static_cast<Unk_a57140_Self*>(a0);
    Unk_a57140_Arg1* p1_ = static_cast<Unk_a57140_Arg1*>(a1);
    Unk_a57140_Arg2* p2_ = static_cast<Unk_a57140_Arg2*>(a2);
    {
        Unk_d0c0_String l0(static_cast<const char*>(Unk_5fda10(p2_->field_8, 0)));
        void* r0 = p1_->vf2(0x1f0, 0x10);
        Unk_Part0(p1_, r0, p2_, l0);
        void* p0 = self->field_b70;
        self->field_b70 = r0;
        if (p0 != nullptr) {
            Unk_682dd0(p0);
            self->field_b78->vf3(p0, self->field_b80, self->field_b88);
        }
        *&self->field_b78 = p1_;
        *&self->field_b80 = 0x1f0;
        *&self->field_b88 = 0x10;
    }
    return self->field_b70;
}

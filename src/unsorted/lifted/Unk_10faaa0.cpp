// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_17e9010_Result;
struct Unk_6a4d30;
struct Unk_6a4d50;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_10faaa0_Self_58;
struct Unk_10faaa0_Self_8;
struct Unk_10faaa0_Freer {
    void operator()(Unk_10faaa0_Self_58* ptr) const;
    Unk_10faaa0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2418028;
struct Unk_10faaa0_Self_8;
struct Unk_10faaa0_Freer1 {
    void operator()(Unk_2418028* ptr) const;
    Unk_10faaa0_Self_8* field_0;
    u64 field_8;
    u64 field_10;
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_10faaa0_Self_58;
struct Unk_10faaa0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10faaa0_Self_58* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2418028;
struct Unk_10faaa0_Self {
    u64 _0[0x1];
    Unk_10faaa0_Self_8* field_8;
    u8 _10[0x48];
    std::unique_ptr<Unk_10faaa0_Self_58, Unk_10faaa0_Freer> field_58;
    u8 _78[0x50];
    std::unique_ptr<Unk_2418028, Unk_10faaa0_Freer1> field_c8;
    u8 _e8[0x11];
    bool field_f9;
};
PKMN_OFFSET_ASSERT(Unk_10faaa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10faaa0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10faaa0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_10faaa0_Self, field_f9, 0xf9);
struct Unk_10faaa0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_2418028 {
    virtual void vf0();
    Unk_2418028(void*, u64);
};
extern u32 Unk_2771620;
void Unk_164c460(void*);
u64 Unk_6a4d30_get(const Unk_6a4d30*);
void Unk_163ece0(u64, u64);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_2778bf8;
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
inline void Unk_10faaa0_Freer::operator()(Unk_10faaa0_Self_58* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_10faaa0_Freer1::operator()(Unk_2418028* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x71010faaa0
void Unk_10faaa0(Unk_10faaa0_Self* a0) {
    if (a0->field_58.get() == nullptr) {
        Unk_10faaa0_Self_8* p0 = a0->field_8;
        Unk_10faaa0_Self_58* r0 = p0->vf2(0xb0, 8);
        {
            Unk_2771620_Scope s0(p0);
            Unk_164c460(r0);
        }
        a0->field_58 = std::unique_ptr<Unk_10faaa0_Self_58, Unk_10faaa0_Freer>(
            r0, Unk_10faaa0_Freer{p0, 0xb0, 8});
        Unk_10faaa0_Self_58* p2 = a0->field_58.get();
        if (p2 != nullptr) {
            p2->vf3(Unk_6a4d30_get(static_cast<const Unk_6a4d30*>(Unk_2778bf8)));
        }
    }
    if (a0->field_c8.get() == nullptr) {
        Unk_10faaa0_Self_8* p3 = a0->field_8;
        Unk_10faaa0_Self_58* r1 = p3->vf2(0x50, 8);
        Unk_2418028* r2;
        {
            Unk_2771620_Scope s1(p3);
            r2 = new (r1) Unk_2418028(p3, 0x32);
        }
        a0->field_c8 =
            std::unique_ptr<Unk_2418028, Unk_10faaa0_Freer1>(r2, Unk_10faaa0_Freer1{p3, 0x50, 8});
        Unk_163ece0(Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(Unk_2778bf8)),
                    reinterpret_cast<u64>(a0->field_c8.get()));
    }
    a0->field_f9 = false;
}

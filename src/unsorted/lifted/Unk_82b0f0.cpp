// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_17e9010_Result;
struct Unk_829d30;
struct Unk_82b780;
struct Unk_82b790;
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
struct Unk_23accb8;
struct Unk_82b0f0_Self_10;
struct Unk_82b0f0_Freer {
    void operator()(Unk_23accb8* ptr) const;
    Unk_82b0f0_Self_10* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_82b0f0_Self_10;
struct Unk_82b0f0_Freer1 {
    void operator()(void* ptr) const;
    Unk_82b0f0_Self_10* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_23acc18;
struct Unk_82b0f0_Self_10;
struct Unk_82b0f0_Freer2 {
    void operator()(Unk_23acc18* ptr) const;
    Unk_82b0f0_Self_10* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_82b0f0_Self_68;
struct Unk_82b0f0_Self_10;
struct Unk_82b0f0_Freer3 {
    void operator()(Unk_82b0f0_Self_68* ptr) const;
    Unk_82b0f0_Self_10* field_0;
    u64 field_8;
    u64 field_10;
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
struct Unk_23accb8;
struct Unk_23acc18;
struct Unk_82b0f0_Self_68;
struct Unk_23accd8 {
    virtual ~Unk_23accd8();
    Unk_23accd8(void*);
    std::unique_ptr<Unk_23accb8, Unk_82b0f0_Freer> field_8;
    std::unique_ptr<void, Unk_82b0f0_Freer1> field_28;
    std::unique_ptr<Unk_23acc18, Unk_82b0f0_Freer2> field_48;
    std::unique_ptr<Unk_82b0f0_Self_68, Unk_82b0f0_Freer3> field_68;
    u8 field_88[0x3c];
    bool field_c4;
    u8 _c5[0x3];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23accd8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23accd8, field_c8, 0xc8);
struct Unk_82b0f0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23accb8 {
    virtual void vf0();
    Unk_23accb8();
};
struct Unk_23acc18 {
    virtual void vf0();
    Unk_23acc18();
};
struct Unk_82b0f0_Self_68 {
    virtual void vf0();
};
extern u32 Unk_2771620;
void Unk_82b780_clearField0(Unk_82b780*);
void Unk_82b7e0(void*);
void Unk_82af90(void*);
void Unk_82b790_clearField0(Unk_82b790*);
void Unk_829d30_set(Unk_829d30*);
void Unk_82b800(void*);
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
inline void Unk_82b0f0_Freer::operator()(Unk_23accb8* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_82b0f0_Freer1::operator()(void* ptr) const {
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_82b0f0_Freer2::operator()(Unk_23acc18* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_82b0f0_Freer3::operator()(Unk_82b0f0_Self_68* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x710082b0f0
Unk_23accd8::Unk_23accd8(void* a0) {
    Unk_82b0f0_Self_10** p1_ = static_cast<Unk_82b0f0_Self_10**>(a0);
    field_c4 = false;
    field_c8 = 0;
    Unk_82b0f0_Self_10* p0 = *p1_;
    void* r0 = p0->vf2(0x160, 8);
    Unk_23accb8* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_23accb8();
    }
    field_8 = std::unique_ptr<Unk_23accb8, Unk_82b0f0_Freer>(r1, Unk_82b0f0_Freer{p0, 0x160, 8});
    Unk_82b0f0_Self_10* p2 = *p1_;
    void* r2 = p2->vf2(static_cast<u64>(1), static_cast<u64>(1));
    {
        Unk_2771620_Scope s1(p2);
        Unk_82b780_clearField0(static_cast<Unk_82b780*>(r2));
    }
    field_28 = std::unique_ptr<void, Unk_82b0f0_Freer1>(reinterpret_cast<void*>(r2),
                                                        Unk_82b0f0_Freer1{p2, 1, 1});
    Unk_82b0f0_Self_10* p4 = *p1_;
    void* r3 = p4->vf2(0x10, 8);
    Unk_23acc18* r4;
    {
        Unk_2771620_Scope s2(p4);
        r4 = new (r3) Unk_23acc18();
    }
    field_48 = std::unique_ptr<Unk_23acc18, Unk_82b0f0_Freer2>(r4, Unk_82b0f0_Freer2{p4, 0x10, 8});
    Unk_82b0f0_Self_10* p6 = *p1_;
    Unk_82b0f0_Self_68* r5 = static_cast<Unk_82b0f0_Self_68*>(p6->vf2(0x28, 8));
    {
        Unk_2771620_Scope s3(p6);
        Unk_82b7e0(r5);
    }
    field_68 =
        std::unique_ptr<Unk_82b0f0_Self_68, Unk_82b0f0_Freer3>(r5, Unk_82b0f0_Freer3{p6, 0x28, 8});
    Unk_82af90(field_8.get());
    Unk_82b790_clearField0(static_cast<Unk_82b790*>(field_28.get()));
    Unk_829d30_set(reinterpret_cast<Unk_829d30*>(field_48.get()));
    Unk_82b800(field_68.get());
    field_c8 = 0;
    memset(field_88, 0, 0x3d);
}

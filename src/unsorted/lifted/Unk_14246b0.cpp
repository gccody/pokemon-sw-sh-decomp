// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5cfad0_Literal;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
struct Unk_14246b0_Local70_0 {
    u64 _0[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_14246b0_Local70_0, field_140, 0x140);
struct Unk_14246b0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_14246b0_Self_b0;
struct Unk_14246b0_Self {
    u64 _0[0xc];
    Unk_14246b0_Self_60* field_60;
    void* field_68;
    Unk_Deleter<Unk_14246b0_Self_60*> field_70;
    u8 _88[0x28];
    Unk_14246b0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14246b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14246b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14246b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14246b0_Self, field_b0, 0xb0);
struct Unk_14246b0_Local40 {
    Unk_14246b0_Local40() {}
    Unk_14246b0_Local40(const Unk_14246b0_Local40&);
    Unk_14246b0_Self_b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14246b0_Local40, field_0, 0x0);
struct Unk_14246b0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14246b0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14246b0_Self_b0, field_48, 0x48);
extern u32 Unk_2771620;
Unk_239a418_Ref<Unk_14246b0_Local70_0> Unk_ee49b0(void*, bool);
void Unk_66a180(void*, void*);
void Unk_f598f0(void*);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal&);
Unk_14246b0_Local40 Unk_66a400(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_2439af8 __attribute__((visibility("hidden")));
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

// 0x71014246b0
void Unk_14246b0(Unk_14246b0_Self* a0) {
    Unk_239a418_Ref<Unk_14246b0_Local70_0> l0 = Unk_ee49b0(a0->field_60, false);
    l0.m_ptr->field_140 = 0x4b;
    Unk_14246b0_Self_60* p0 = a0->field_60;
    void* r0 = p0->vf2(0x68, 8);
    Unk_14246b0_Local40 l3;
    {
        Unk_2771620_Scope s0(p0);
        Unk_239a418_Ref<Unk_14246b0_Local70_0> l1((l0.m_ptr));
        Unk_66a180(r0, &l1);
    }
    void* p1 = a0->field_68;
    a0->field_68 = r0;
    if (p1 != nullptr) {
        Unk_f598f0(p1);
        a0->field_70.field_0->vf3(p1, a0->field_70.field_8, a0->field_70.field_10);
    }
    void* p2 = a0->field_68;
    a0->field_70 = Unk_Deleter<Unk_14246b0_Self_60*>{p0, 0x68, 8};
    Unk_23f4660_Name l2 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_2439af8));
    new (&l3) Unk_14246b0_Local40(Unk_66a400(p2, &l2));
    Unk_14246b0_Self_b0* p3 = a0->field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14246b0_Self_b0_48*>(&p3->field_48)->vf3();
        a0->field_b0 = nullptr;
    }
    Unk_14246b0_Self_b0* p4 = l3.field_0;
    l3.field_0 = nullptr;
    a0->field_b0 = p4;
}

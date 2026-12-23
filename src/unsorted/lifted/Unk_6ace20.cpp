// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_6ace20_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_245d2a8 {
    virtual void vf0();
    Unk_245d2a8();
};
struct Unk_6ace20_Self {
    u64 _0[0xa];
    Unk_6ace20_Self_50* field_50;
    u8 _58[0x8];
    Unk_245d2a8* field_60;
    Unk_Deleter<Unk_6ace20_Self_50*> field_68;
};
PKMN_OFFSET_ASSERT(Unk_6ace20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6ace20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6ace20_Self, field_68, 0x68);
extern u32 Unk_2771620;
nn::pia::Unk_165e060 Unk_16c3e70(u32, u32, u32);
nn::pia::Unk_165e060 Unk_16c3f90();
nn::pia::Unk_165e060 Unk_16c5ca0();
nn::pia::Unk_165e060 Unk_16c4050();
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

// 0x71006ace20
void Unk_6ace20(Unk_6ace20_Self* a0) {
    {
        nn::pia::Unk_165e060 l0 = Unk_16c3e70(4, 6, 8);
        *(&l0) = Unk_16c3f90();
        *(&l0) = Unk_16c5ca0();
        *(&l0) = Unk_16c4050();
    }
    Unk_6ace20_Self_50* p0 = a0->field_50;
    void* r0 = p0->vf2(8, 8);
    Unk_245d2a8* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_245d2a8();
    }
    Unk_245d2a8* p1 = a0->field_60;
    a0->field_60 = r1;
    if (p1 != nullptr) {
        p1->vf0();
        a0->field_68.field_0->vf3(p1, a0->field_68.field_8, a0->field_68.field_10);
    }
    a0->field_68 = Unk_Deleter<Unk_6ace20_Self_50*>{p0, 8, 8};
}

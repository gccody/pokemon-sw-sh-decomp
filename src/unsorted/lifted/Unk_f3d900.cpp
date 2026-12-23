// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13a11f0;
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
struct Unk_13a10f0 {
    Unk_13a10f0(u32);
    ~Unk_13a10f0();
    void Unk_13a1150();
};
struct Unk_f3d900_Self_8;
struct Unk_f3d900_Self {
    u64 _0[0x1];
    Unk_f3d900_Self_8* field_8;
    u8 _10[0x88];
    Unk_13a10f0* field_98;
    Unk_f3d900_Self_8* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f3d900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3d900_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f3d900_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f3d900_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f3d900_Self, field_b0, 0xb0);
struct Unk_f3d900_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
extern u32 Unk_2771620;
bool Unk_13a11f0_check(const Unk_13a11f0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern s32 Unk_27e1268 __attribute__((visibility("hidden")));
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

// 0x7100f3d900
bool Unk_f3d900(void* a0) {
    Unk_f3d900_Self* self = static_cast<Unk_f3d900_Self*>(a0);
    Unk_13a10f0* p0 = self->field_98;
    if (p0 == nullptr) {
        Unk_f3d900_Self_8* p1 = self->field_8;
        void* r0 = p1->vf2(0xc, 4);
        Unk_13a10f0* r1;
        {
            Unk_2771620_Scope s0(p1);
            r1 = new (r0) Unk_13a10f0(4);
        }
        Unk_13a10f0* p2 = self->field_98;
        self->field_98 = r1;
        Unk_f3d900_Self_8** p3;
        if (p2 == nullptr) {
            p3 = &self->field_a0;
        } else {
            p2->~Unk_13a10f0();
            self->field_a0->vf3(p2, self->field_a8, self->field_b0);
            p3 = &self->field_a0;
        }
        *p3 = p1;
        *&self->field_a8 = 0xc;
        *&self->field_b0 = 4;
        Unk_27e1268 = 0;
        return false;
    }
    p0->Unk_13a1150();
    s32 v0 = Unk_27e1268;
    Unk_27e1268 = v0 + 1;
    if (v0 < 0x1d || !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_98))) {
        return false;
    }
    Unk_13a10f0* p4 = self->field_98;
    self->field_98 = nullptr;
    if (p4 != nullptr) {
        p4->~Unk_13a10f0();
        self->field_a0->vf3(p4, self->field_a8, self->field_b0);
    }
    return true;
}

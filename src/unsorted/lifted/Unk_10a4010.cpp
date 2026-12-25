// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/net_request/Unk_10a5010.h"

struct Unk_239a418_Handle;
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
struct Unk_10a4010_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10a4010_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10a4010_Self, field_70, 0x70);
struct Unk_10a4010_Arg1 {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10a4010_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10a4010_Arg1, field_18, 0x18);
struct Unk_240e2a0 {
    u64 _0[0x15];
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240e2a0, field_a8, 0xa8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x71010a4010
void Unk_10a4010(void* a0, void* a1) {
    Unk_10a4010_Self* self = static_cast<Unk_10a4010_Self*>(a0);
    Unk_10a4010_Arg1* p1_ = static_cast<Unk_10a4010_Arg1*>(a1);
    if (p1_ != nullptr) {
        {
            Unk_239a418_Ref<Unk_240e2a0> l0 =
                self->field_70 != nullptr
                    ? Unk_Lock<Unk_240e2a0>(static_cast<Unk_239a418_Handle*>(self->field_70))
                    : Unk_239a418_Ref<Unk_240e2a0>();
            Unk_240e2a0* p0 = l0.m_ptr;
            void* p1 = &p1_->field_10;
            if (p0->field_a8 != p1) {
                reinterpret_cast<Unk_NexVector<Unk_23a2990>*>(p0->field_a8)
                    ->assign(static_cast<Unk_23a2990*>(p1_->field_10),
                             reinterpret_cast<Unk_23a2990*>(p1_->field_18));
            }
            self->field_68 = 0x101;
        }
        return;
    }
    self->field_68 = 1;
}

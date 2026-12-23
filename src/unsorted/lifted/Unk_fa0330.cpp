// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_2401e68 {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xbc];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_120, 0x120);
struct Unk_fa0330_Self {
    u64 _0[0xe0];
    void* field_700;
    void* field_708;
    u8 _710[0x18];
    void* field_728;
};
PKMN_OFFSET_ASSERT(Unk_fa0330_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fa0330_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fa0330_Self, field_728, 0x728);
struct Unk_2402d18 {
    Unk_2402d18() {}
    Unk_2402d18(const Unk_2402d18&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_fb8970(void*, void*);
void Unk_fb8e10(void*, void*);
void Unk_fb8fe0(void*, void*);

// 0x7100fa0330
void Unk_fa0330(void* a0) {
    Unk_fa0330_Self* self = static_cast<Unk_fa0330_Self*>(a0);
    Unk_239a418_Ref<Unk_2401e68> l0 =
        self->field_700 != nullptr
            ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(self->field_700))
            : Unk_239a418_Ref<Unk_2401e68>();
    Unk_239a418_Ref<Unk_2402d18> l1 =
        self->field_708 != nullptr
            ? Unk_Lock<Unk_2402d18>(static_cast<Unk_239a418_Handle*>(self->field_708))
            : Unk_239a418_Ref<Unk_2402d18>();
    Unk_fb8970(l1.m_ptr, Unk_ByValue(Unk_239a418_Ref<void>(self->field_728)));
    Unk_2401e68* p0 = l0.m_ptr;
    u32 v0 = p0->field_60;
    if (v0 == 2) {
        Unk_fb8e10(l1.m_ptr, Unk_ByValue(Unk_239a418_Ref<void>(self->field_728)));
    } else {
        if (v0 == 4) {
            Unk_fb8fe0(l1.m_ptr, p0->field_120);
        }
    }
}

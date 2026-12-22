// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_abf400;
template <typename>
struct Unk_239a418_Ref;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_afe2a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_afb6e0() const;
};
struct Unk_afe2a0_Local28;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_afe2a0_Local28 vf2();
};
struct Unk_afe2a0_Self_68;
struct Unk_afe2a0_Self {
    u64 _0[0xd];
    Unk_afe2a0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_afe2a0_Self, field_68, 0x68);
struct Unk_afe2a0_Self_68 {
    u64 _0[0xc];
    Unk_afe2a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_afe2a0_Self_68, field_60, 0x60);
struct Unk_ac4880_Result {
    u64 _0[0x12];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_afe2a0_Local28 {
    Unk_afe2a0_Local28() {}
    Unk_afe2a0_Local28(const Unk_afe2a0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_afe2a0_Local28, field_0, 0x0);
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
void Unk_abf400_get(Unk_abf400*);

// 0x7100afe2a0
void Unk_afe2a0(void* a0) {
    Unk_afe2a0_Self* self = static_cast<Unk_afe2a0_Self*>(a0);
    Unk_afe2a0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    Unk_afe2a0_Self_68_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cd4a8::Unk_GetType())) {
        return;
    }
    Unk_ac4880_Result* r1;
    {
        Unk_239a418_Ref<void> l0 =
            reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p1) - 0x50)->Unk_afb6e0();
        r1 = Unk_ac4880(&l0);
    }
    if (r1 == nullptr) {
        return;
    }
    Unk_afe2a0_Local28 l1 = r1->field_90->vf2();
    void* l2;
    l2 = l1.field_0;
    void* r2 = Unk_ac4a90(&l2);
    Unk_Release(l2);
    if (r2 == nullptr) {
        return;
    }
    Unk_abf400_get(static_cast<Unk_abf400*>(r2));
}

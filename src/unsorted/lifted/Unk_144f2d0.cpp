// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ee7b0_Params;
struct Unk_24ba5a8_Type;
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
struct Unk_144f2d0_Local38 {
    Unk_144f2d0_Local38() {}
    Unk_144f2d0_Local38(const Unk_144f2d0_Local38&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_144f2d0_Local38, field_0, 0x0);
struct Unk_144f2d0_Return {
    Unk_144f2d0_Return() {}
    Unk_144f2d0_Return(const Unk_144f2d0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_144f2d0_Return, field_0, 0x0);
struct Unk_144f2d0_Self_68;
struct Unk_144f2d0_Self {
    u64 _0[0xd];
    Unk_144f2d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_144f2d0_Self, field_68, 0x68);
struct Unk_144f2d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_144f2d0_Self_68, field_48, 0x48);
Unk_144f2d0_Local38 Unk_144f360(void*, void*);

// 0x710144f2d0
Unk_144f2d0_Return Unk_144f2d0(Unk_24ba5a8_Type* a0, const Unk_23ee7b0_Params& a1) {
    Unk_144f2d0_Self* self = reinterpret_cast<Unk_144f2d0_Self*>(a0);
    Unk_144f2d0_Return result;
    Unk_239a418_Ref<Unk_144f2d0_Self_68> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_144f2d0_Self_68>&>(self->field_68));
    if (p0.m_ptr == nullptr) {
        {
            Unk_144f2d0_Local38 l0 = Unk_144f360(nullptr, const_cast<Unk_23ee7b0_Params*>(&a1));
            result.field_0 = l0.field_0;
        }
        return result;
    }
    Unk_144f2d0_Local38 l1 = Unk_144f360(p0.m_ptr, const_cast<Unk_23ee7b0_Params*>(&a1));
    result.field_0 = l1.field_0;
    return result;
}

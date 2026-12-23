// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_14c2cd0_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x88];
    void* field_110;
    u8 _118[0xd0];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u32 field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_14c2cd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c2cd0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c2cd0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c2cd0_Self, field_3b8, 0x3b8);
void Unk_14c5520(void*, void*);

// 0x71014c2cd0
u32 Unk_14c2cd0(void* a0, void* a1) {
    Unk_14c2cd0_Self* self = static_cast<Unk_14c2cd0_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    u32 v0 = self->field_3b8;
    if (v0 == 1 && self->field_1e8 != 0) {
        *p1_ = 2;
        return 2;
    }
    void* p0 = self->field_110;
    void* p1 = self->field_80;
    Unk_PassAll(Unk_14c5520, p0, Unk_239a418_Ref<void>(p1));
    return 1;
}

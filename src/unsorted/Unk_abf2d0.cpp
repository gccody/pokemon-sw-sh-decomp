// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_abf2c0;
template <typename> struct Unk_239a418_Ref;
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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_abf2d0_Self_70;
template <> struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_abf2d0_Self_70* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, m_ptr, 0x0);
struct Unk_abf2d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    Unk_abf2d0_Self_70* field_70;
    Unk_abf2d0_Self_70* field_78;
    Unk_abf2d0_Self_70* field_80;
    u8 _88[0x8];
    u8 field_90;
    bool field_91;
    bool field_92;
};
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self, field_92, 0x92);
struct Unk_abf2d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abf2d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abf2d0_Self_70, field_48, 0x48);

struct Unk_abf2d0_Ref {
    Unk_abf2d0_Ref(const Unk_abf2d0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    ~Unk_abf2d0_Ref() {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf3();
    }
    Unk_abf2d0_Ref& operator=(const Unk_abf2d0_Ref& other) {
        Unk_abf2d0_Ref(other).Swap(*this);
        return *this;
    }
    void Swap(Unk_abf2d0_Ref& other) { Unk_abf2d0_Self_70* p = m_ptr; m_ptr = other.m_ptr; other.m_ptr = p; }
    Unk_abf2d0_Self_70* m_ptr;
};
// 0x7100abf2d0
bool Unk_abf2d0(Unk_abf2c0* a0, Unk_239a418_Ref<Unk_239a418_Handle> a1, Unk_239a418_Ref<Unk_239a418_Handle> a2, bool a3) {
    Unk_abf2d0_Self* self = reinterpret_cast<Unk_abf2d0_Self*>(a0);
    if (self->field_68 == 5 || self->field_90 != 0)
        return false;
    if (self->field_68 == 0)
        self->field_68 = 1;
    if (self->field_70 != nullptr)
        reinterpret_cast<Unk_abf2d0_Ref&>(self->field_78) = reinterpret_cast<Unk_abf2d0_Ref&>(a1);
    else
        reinterpret_cast<Unk_abf2d0_Ref&>(self->field_70) = reinterpret_cast<Unk_abf2d0_Ref&>(a1);
    reinterpret_cast<Unk_abf2d0_Ref&>(self->field_80) = reinterpret_cast<Unk_abf2d0_Ref&>(a2);
    self->field_91 = a3;
    self->field_92 = false;
    return true;
}

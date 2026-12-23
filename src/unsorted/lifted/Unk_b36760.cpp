// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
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
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b36760_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b36760_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b36760_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_b36760_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b36760_Self, field_18, 0x18);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_23d0ab8 {
    Unk_23d0ab8() {}
    Unk_23d0ab8(const Unk_23d0ab8&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u64* Unk_b73f00(u64, u32);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100b36760
void Unk_b36760(void* a0, void* a1, void* a2) {
    Unk_b36760_Self* self = static_cast<Unk_b36760_Self*>(a0);
    Unk_b36760_Arg1* p1_ = static_cast<Unk_b36760_Arg1*>(a1);
    bool* p2_ = static_cast<bool*>(a2);
    u64* r0;
    {
        Unk_239a418_Ref<Unk_23d0ab8> l0 =
            self->field_18 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_18))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        r0 = Unk_b73f00(reinterpret_cast<u64>(l0.m_ptr), 9);
    }
    if (p1_->field_0 != *r0) {
        return;
    }
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    void* r1 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    memcpy(p2_, static_cast<const void*>(r1), 0x90);
    u64* r2;
    {
        Unk_239a418_Ref<Unk_23d0ab8> l1 =
            self->field_18 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_18))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        r2 = Unk_b73f00(reinterpret_cast<u64>(l1.m_ptr), 0xe);
    }
    if (p1_->field_8 == *r2) {
        *p2_ = false;
        return;
    }
    u64* r3;
    {
        Unk_239a418_Ref<Unk_23d0ab8> l2 =
            self->field_18 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_18))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        r3 = Unk_b73f00(reinterpret_cast<u64>(l2.m_ptr), 0xf);
    }
    if (p1_->field_8 != *r3) {
        return;
    }
    *p2_ = true;
}

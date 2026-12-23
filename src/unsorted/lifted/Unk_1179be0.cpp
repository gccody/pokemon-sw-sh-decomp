// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_619060_0;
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
template <class T>
inline T* Unk_TakeAddress(T&& made) {
    return &made;
}
struct Unk_1179be0_Self {
    u64 _0[0x1];
    void** field_8;
    u32* field_10;
    u32* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1179be0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1179be0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1179be0_Self, field_18, 0x18);
struct Unk_23dc5b8 {
    Unk_23dc5b8() {}
    Unk_23dc5b8(const Unk_23dc5b8&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<void> Unk_c51540(void*, void*, u32);
void Unk_6194a0(Unk_619060_0*, u32);
void Unk_618d40(u64, u32);

// 0x7101179be0
bool Unk_1179be0(void* a0, void* a1) {
    Unk_1179be0_Self* self = static_cast<Unk_1179be0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    {
        Unk_c51540(
            Unk_TakeAddress(Unk_239a418_Ref<void>((p0))),
            Unk_TakeAddress(
                Unk_239a418_Ref<Unk_23dc5b8>((static_cast<Unk_239a418_Ref<Unk_23dc5b8>&&>(
                    *self->field_8 != nullptr
                        ? Unk_Lock<Unk_23dc5b8>(static_cast<Unk_239a418_Handle*>(*self->field_8))
                        : Unk_239a418_Ref<Unk_23dc5b8>())))),
            *self->field_10);
    }
    Unk_6194a0(static_cast<Unk_619060_0*>(p0), *self->field_18);
    Unk_618d40(reinterpret_cast<u64>(p0), 0x40);
    return false;
}

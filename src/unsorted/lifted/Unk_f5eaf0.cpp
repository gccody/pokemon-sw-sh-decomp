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
// A value that may be there, as a getter returns it.
template <class T>
struct Unk_Optional {
    Unk_Optional(const Unk_Optional& other) = default;
    ~Unk_Optional() {}
    bool has;
    T value;
};
template <class T>
inline Unk_Optional<T> Unk_ReadOptional(const void* at) {
    return *static_cast<const Unk_Optional<T>*>(at);
}
struct Unk_23ff530 {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x3];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_74, 0x74);
struct Unk_f5eaf0_Self {
    u64 _0[0xe3];
    void* field_718;
};
PKMN_OFFSET_ASSERT(Unk_f5eaf0_Self, field_718, 0x718);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100f5eaf0
bool Unk_f5eaf0(void* a0) {
    Unk_f5eaf0_Self* self = static_cast<Unk_f5eaf0_Self*>(a0);
    Unk_Optional<u32> v0 = Unk_ReadOptional<u32>(
        reinterpret_cast<u8*>(
            (self->field_718 != nullptr
                 ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_718))
                 : Unk_239a418_Ref<Unk_23ff530>())
                .m_ptr) +
        0x70);
    if (v0.has) {
        return true;
    }
    Unk_239a418_Ref<Unk_23ff530> l1 =
        self->field_718 != nullptr
            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_718))
            : Unk_239a418_Ref<Unk_23ff530>();
    Unk_23ff530* p0 = l1.m_ptr;
    p0->field_74 = 2;
    p0->field_70 = 1;
    return true;
}

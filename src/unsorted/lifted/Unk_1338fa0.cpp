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
struct Unk_1338fa0_Self {
    u64 _0[0xf];
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1338fa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1338fa0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1338fa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1338fa0_Self, field_88, 0x88);
struct Unk_24307f8 {
    void Unk_132bc40(u32);
    u64 _0[0xd];
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_6c, 0x6c);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7101338fa0
void Unk_1338fa0(void* a0) {
    Unk_1338fa0_Self* self = static_cast<Unk_1338fa0_Self*>(a0);
    if (!self->field_78) {
        return;
    }
    if (self->field_7c == 0) {
        Unk_Optional<u32> v0 = Unk_ReadOptional<u32>(
            reinterpret_cast<u8*>(
                (self->field_88 != nullptr
                     ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                     : Unk_239a418_Ref<Unk_24307f8>())
                    .m_ptr) +
            0x68);
        if (v0.has) {
            {
                Unk_239a418_Ref<Unk_24307f8> l1 =
                    self->field_88 != nullptr
                        ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                        : Unk_239a418_Ref<Unk_24307f8>();
                l1.m_ptr->Unk_132bc40(v0.value);
            }
            self->field_80 = 9;
        }
    }
    self->field_78 = false;
}

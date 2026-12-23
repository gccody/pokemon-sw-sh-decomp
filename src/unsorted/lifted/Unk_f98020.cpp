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
struct Unk_2417b28 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_68, 0x68);
struct Unk_24ba668_Data_0_b8_58;
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_24ba668_Data_0_b8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_24ba668_Data_0_b8_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100f98020
bool Unk_f98020() {
    Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58>&>(
            Unk_24ba668->field_b8->field_58));
    if (p0.m_ptr == nullptr) {
        return true;
    }
    Unk_239a418_Ref<Unk_2417b28> r0(static_cast<Unk_239a418_Ref<Unk_2417b28>&&>(
        Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p0.m_ptr))));
    bool v1;
    if (r0.m_ptr != nullptr) {
        u64 v0 = r0.m_ptr->field_68;
        v1 = v0 == 0;
    } else {
        v1 = true;
    }
    return v1;
}

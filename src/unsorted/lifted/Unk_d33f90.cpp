// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_b4c080;
struct Unk_b57210;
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
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_23d08c0 {
    u64 _0[0x40];
    void* field_200;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_200, 0x200);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
struct Unk_d34070_Return {
    Unk_d34070_Return() {}
    Unk_d34070_Return(const Unk_d34070_Return&);
};
Unk_239a418_Ref<void> Unk_b4c080_call(const Unk_b4c080*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void* Unk_b57210_getField280(const Unk_b57210*);
bool Unk_b83240(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_d34070_Return Unk_b833c0(void*, void*, void*);

// 0x7100d33f90
bool Unk_d33f90(void* a0, void* a1) {
    void* r0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_78> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>&>(Unk_24ba5a8->field_78));
        {
            r0 = Unk_b57210_getField280(static_cast<const Unk_b57210*>(
                Unk_Lock<Unk_23d08c0>(
                    static_cast<Unk_239a418_Handle*>(
                        Unk_b4c080_call(reinterpret_cast<const Unk_b4c080*>(p0.m_ptr)).m_ptr))
                    .m_ptr->field_200));
        }
    }
    return Unk_b83240(r0, a0, a1);
}

// 0x7100d34070
Unk_d34070_Return Unk_d34070(void* a0, void* a1) {
    void* r0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_78> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>&>(Unk_24ba5a8->field_78));
        {
            r0 = Unk_b57210_getField280(static_cast<const Unk_b57210*>(
                Unk_Lock<Unk_23d08c0>(
                    static_cast<Unk_239a418_Handle*>(
                        Unk_b4c080_call(reinterpret_cast<const Unk_b4c080*>(p0.m_ptr)).m_ptr))
                    .m_ptr->field_200));
        }
    }
    return Unk_b833c0(r0, a0, a1);
}

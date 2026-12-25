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
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
struct Unk_fb2b60_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x2b8];
    void* field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_fb2b60_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb2b60_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb2b60_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fb2b60_Self_0, field_348, 0x348);
struct Unk_fb2c50_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x2b8];
    void* field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_fb2c50_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb2c50_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb2c50_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fb2c50_Self_0, field_348, 0x348);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);

// 0x7100fb2b60
void Unk_fb2b60(void* a0) {
    Unk_fb2b60_Self_0** self = static_cast<Unk_fb2b60_Self_0**>(a0);
    Unk_fb2b60_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_340), 1);
    Unk_eb77f0(p0->field_348);
    p0->field_78 = 6;
}

// 0x7100fb2c50
void Unk_fb2c50(void* a0) {
    Unk_fb2c50_Self_0** self = static_cast<Unk_fb2c50_Self_0**>(a0);
    Unk_fb2c50_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_340), 1);
    Unk_eb77f0(p0->field_348);
    p0->field_78 = 6;
}

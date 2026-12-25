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
struct Unk_fa9810_Self {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x254];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_fa9810_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_fa9810_Self, field_290, 0x290);
struct Unk_2401e68 {
    u64 _0[0xc];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
struct Unk_faae00_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_faae00_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faae00_Self_0, field_80, 0x80);
struct Unk_faaee0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2b8];
    void* field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_faaee0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faaee0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faaee0_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_faaee0_Self_0, field_348, 0x348);
void Unk_fa95d0(void*, bool, bool, bool, u32, void*, u32, void*, u64, u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);

// 0x7100fa9810
void Unk_fa9810(void* a0, u32 a1, void* a2, u32 a3, void* a4, u64 a5, u64 a6) {
    Unk_fa9810_Self* self = static_cast<Unk_fa9810_Self*>(a0);
    if (self->field_290 != 0) {
        return;
    }
    self->field_38 = 0;
    Unk_fa95d0(self, 1, 1, 0, a1, a2, a3, a4, a5, a6);
}

// 0x7100faae00
void Unk_faae00(void* a0) {
    Unk_faae00_Self_0** self = static_cast<Unk_faae00_Self_0**>(a0);
    Unk_faae00_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_60 = 5;
    }
    p0->field_7c = 0xa;
}

// 0x7100faaee0
void Unk_faaee0(void* a0) {
    Unk_faaee0_Self_0** self = static_cast<Unk_faaee0_Self_0**>(a0);
    Unk_faaee0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_340), 1);
    Unk_eb77f0(p0->field_348);
    p0->field_7c = 9;
}

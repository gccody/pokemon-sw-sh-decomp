// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_23c81e8 {
    void Unk_aa4680(u32, bool);
    Unk_239a418_Ref<void> Unk_aa5350();
};
struct Unk_a87030_Local48 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    u8 _11[0x1];
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_a87030_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a87030_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a87030_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a87030_Local48, field_12, 0x12);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_a87030_Self {
    u64 _0[0xf];
    Unk_23c81e8* field_78;
    Unk_23f6218* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a87030_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a87030_Self, field_80, 0x80);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100a87030
void Unk_a87030(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_a87030_Self* self = static_cast<Unk_a87030_Self*>(a0);
    bool v0 = a3;
    self->field_78->Unk_aa4680(a1, false);
    Unk_a87030_Local48 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_12 = false;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x101;
    {
        Unk_239a418_Ref<void> l1 = self->field_78->Unk_aa5350();
        l0.field_0 = l1.m_ptr;
    }
    l0.field_8 = a2;
    l0.field_10 = v0;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
}

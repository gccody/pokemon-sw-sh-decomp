// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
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
struct Unk_13a4700_Local40 {
    u32 field_0;
    u32 field_4;
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a4700_Local40, field_18, 0x18);
struct Unk_13a4700_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13a4700_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a4700_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a4700_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a4700_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a4700_Arg1, field_28, 0x28);
struct Unk_13a4700_Self;
Unk_239a418_Ref<void> Unk_da88e0(void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);

// 0x71013a4700
bool Unk_13a4700(void* a0, void* a1) {
    Unk_13a4700_Self* self = static_cast<Unk_13a4700_Self*>(a0);
    Unk_13a4700_Arg1* p1_ = static_cast<Unk_13a4700_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    u64 v3 = p1_->field_20;
    u64 v4 = p1_->field_28;
    u32 v5 = v2 != 0;
    Unk_13a4700_Local40 l0;
    l0.field_0 = static_cast<u32>(v0);
    l0.field_4 = static_cast<u32>(v1);
    l0.field_c = static_cast<u32>(v3);
    l0.field_10 = static_cast<u32>(v4);
    l0.field_8 = v2 != 0;
    l0.field_18 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84) + 0x2c0;
    Unk_da88e0(&l0);
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    return true;
}

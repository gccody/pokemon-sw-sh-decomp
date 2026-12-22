// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace crypto {
namespace detail {
struct Sha256Impl;
}
}  // namespace crypto
}  // namespace nn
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
struct nn::crypto::detail::Sha256Impl {
    void Update(const void*, u64);
};
struct Unk_13a1000_Self {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a1000_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a1000_Self, field_10, 0x10);
struct Unk_13a16c0_Self_370_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a16c0_Local50;
struct Unk_d0c0_String {
    Unk_13a16c0_Local50 Unk_5cfaf0() const;
};
struct Unk_13a16c0_Local50_18;
struct Unk_13a16c0_Local50 {
    u64 _0[0x3];
    Unk_13a16c0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Local50, field_18, 0x18);
struct Unk_13a16c0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a16c0_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
    virtual void* vf8();
    virtual void vf9();
    virtual u64 vf10();
    u8 _8[0x60];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Local28_0, field_68, 0x68);
struct Unk_13a16c0_Self_370;
struct Unk_13a16c0_Self {
    u64 _0[0x50];
    u8 field_280;
    u8 _281[0xef];
    Unk_13a16c0_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_13a16c0_Self, field_370, 0x370);
struct Unk_13a16c0_Self_370_1c0;
struct Unk_13a16c0_Self_370 {
    u64 _0[0x38];
    Unk_13a16c0_Self_370_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Self_370, field_1c0, 0x1c0);
struct Unk_13a16c0_Self_370_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Self_370_1c0, field_48, 0x48);
struct Unk_13a16c0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a16c0_Local50_18, field_48, 0x48);
Unk_239a418_Ref<Unk_13a16c0_Local28_0> Unk_13e3740(Unk_239a418*, const Unk_5cfaf0_Name&);
void Unk_13a31e0(void*, void*, u64, void*);

// 0x71013a1000
void Unk_13a1000(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_13a1000_Self* self = static_cast<Unk_13a1000_Self*>(a0);
    u64 v0 = self->field_0 - a3;
    u64 v1 = a2 - v0;
    if (static_cast<s64>(v1) < 1) {
        return;
    }
    void* p0 = static_cast<u8*>(reinterpret_cast<void*>(a1)) + v0;
    reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10)
        ->Update(static_cast<const void*>(p0), v1);
    self->field_0 += v1;
}

// 0x71013a16c0
void Unk_13a16c0(void* a0, void* a1) {
    Unk_13a16c0_Self* self = static_cast<Unk_13a16c0_Self*>(a0);
    Unk_13a16c0_Self_370_1c0* p0 = self->field_370->field_1c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a16c0_Self_370_1c0_48*>(&p0->field_48)->vf2();
    }
    Unk_13a16c0_Local50 l0;
    new (&l0) Unk_13a16c0_Local50(static_cast<Unk_d0c0_String*>(a1)->Unk_5cfaf0());
    Unk_239a418_Ref<Unk_13a16c0_Local28_0> l1 =
        Unk_13e3740(reinterpret_cast<Unk_239a418*>(p0), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13a16c0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a16c0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a16c0_Self_370_1c0_48*>(&p0->field_48)->vf3();
    }
    if (l1.m_ptr->vf7()) {
        void* r0 = l1.m_ptr->vf8();
        u64 r1 = l1.m_ptr->vf10();
        new (&l0) Unk_13a16c0_Local50(
            reinterpret_cast<Unk_d0c0_String*>(l1.m_ptr->field_68)->Unk_5cfaf0());
        Unk_13a31e0(self, r0, r1, &l0);
        Unk_13a16c0_Local50_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13a16c0_Local50_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
            self->field_280 = 1;
            return;
        }
        self->field_280 = 1;
        return;
    }
}

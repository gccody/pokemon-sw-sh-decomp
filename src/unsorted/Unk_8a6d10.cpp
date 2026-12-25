// Scope: common
#include <types.h>
struct Unk_23b8fb8;
struct Unk_23b8fd0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_fefcb0_Weak;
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
    T* Get() const { return m_ptr; }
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_8a6d10_Self_b0;
struct Unk_8a6d10_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x68];
    u64 field_80;
    u8 _88[0x28];
    Unk_8a6d10_Self_b0* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_b8, 0xb8);
struct Unk_8a6d10_Local40_0;
struct Unk_8a6d10_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_8a6d10_Local40_0> vf2();
};
struct Unk_8a6d10_Local40 {
    Unk_8a6d10_Local40_0* field_0;
    Unk_8a6d10_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Local40, field_8, 0x8);
struct Unk_8a6d10_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_8a6d10_Arg1 {
    Unk_8a6d10_Self_b0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Arg1, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_8a6d10_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self_b0, field_48, 0x48);
struct Unk_8a6d10_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Local40_0, field_48, 0x48);
void Unk_104dfb0(u64, const Unk_fefcb0_Weak<Unk_23b8fd0>&);
void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern u64 Unk_24ba598;
extern u64 Unk_24ba170;

// 0x71008a6d10
void Unk_8a6d10(void* a0, void* a1) {
    Unk_8a6d10_Self* self = static_cast<Unk_8a6d10_Self*>(a0);
    Unk_Share(self->field_b0, static_cast<Unk_8a6d10_Arg1*>(a1)->field_0);
    self->field_b8 = static_cast<Unk_8a6d10_Arg1*>(a1)->field_8;
    self->field_80 = Unk_27fc0a8->field_f0;
    s64 v0 = Unk_24ba598;
    Unk_8a6d10_Local40 l1;
    if (Unk_24ba598 != 0) {
        {
            Unk_8a6d10_Local40_0* p2;
            Unk_239a418_Ref<Unk_8a6d10_Local40_0> l0 =
                reinterpret_cast<Unk_8a6d10_Self_10*>(&self->field_10)->vf2();
            p2 = l0.m_ptr;
            l1.field_0 = l0.m_ptr;
            if (p2 != nullptr) {
                auto x59517 = 0x8 + reinterpret_cast<u8*>(self);
                reinterpret_cast<Unk_8a6d10_Local40_0_48*>(&p2->field_48)->vf2();
                l1.field_8 = reinterpret_cast<Unk_8a6d10_Self*>(x59517);
            } else {
                l1.field_8 = reinterpret_cast<Unk_8a6d10_Self*>(reinterpret_cast<u8*>(self) + 0x8);
            }
        }
        Unk_104dfb0(v0, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fd0>*>(&l1));
        Unk_Release(l1.field_0);
    }
    s64 v1 = Unk_24ba170;
    if (v1 == 0) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_8a6d10_Local40_0> l2 =
            reinterpret_cast<Unk_8a6d10_Self_10*>(&self->field_10)->vf2();
        Unk_8a6d10_Local40_0* p3;
        p3 = l2.m_ptr;
        l1.field_0 = p3;
        if (p3 == nullptr) {
        } else {
            reinterpret_cast<Unk_8a6d10_Local40_0_48*>(&p3->field_48)->vf2();
        }
        l1.field_8 = self;
    }
    Unk_6aea40(v1, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l1));
    Unk_Release(l1.field_0);
}

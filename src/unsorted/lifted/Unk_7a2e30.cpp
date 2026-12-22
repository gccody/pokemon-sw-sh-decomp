// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444f50;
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
struct Unk_7a2e30_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a2e30_Self_60;
struct Unk_239a418;
struct Unk_7a2e30_Self {
    u64 _0[0xc];
    Unk_7a2e30_Self_60* field_60;
    u8 _68[0x568];
    Unk_239a418* field_5d0;
    u8 _5d8[0x8];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_7a2e30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Self, field_5e0, 0x5e0);
struct Unk_7a2e30_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7a2e30_Self_60, field_b0, 0xb0);
struct Unk_7a2e30_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_7a2e30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7a2e30_Arg1, field_20, 0x20);
struct Unk_7a2e30_Local38_0_60;
struct Unk_7a2e30_Local38_0 {
    u64 _0[0xc];
    Unk_7a2e30_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a2e30_Local38_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_7a2e30_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a2e30_Local38_0_60, field_48, 0x48);
void Unk_14ea9a0(Unk_2444f50*, u32);
Unk_239a418_Ref<Unk_7a2e30_Local38_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);

// 0x71007a2e30
void Unk_7a2e30(void* a0, void* a1) {
    Unk_7a2e30_Self* self = static_cast<Unk_7a2e30_Self*>(a0);
    Unk_7a2e30_Arg1* p1_ = static_cast<Unk_7a2e30_Arg1*>(a1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5e0), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5e0), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5e0), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5e0), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5e0), 4);
    Unk_7a2e30_Local38_0_60* p0;
    {
        Unk_239a418_Ref<Unk_7a2e30_Local38_0> l0 =
            Unk_e7eb10(self->field_60->field_b0, p1_->field_0);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_7a2e30_Local38_0_60_48*>(&p0->field_48)->vf2();
        }
    }
    if (p1_->field_8 != 0xcbf29ce484222645) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &p1_->field_8, self->field_5d0);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 3, 0,
                    Unk_239a418_Ref<Unk_239a418>(self->field_5d0));
    }
    if (p1_->field_10 != 0xcbf29ce484222645) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &p1_->field_10, self->field_5d0);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 2, 1,
                    Unk_239a418_Ref<Unk_239a418>(self->field_5d0));
    }
    if (p1_->field_18 != 0xcbf29ce484222645) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &p1_->field_18, self->field_5d0);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 0, 2,
                    Unk_239a418_Ref<Unk_239a418>(self->field_5d0));
    }
    if (p1_->field_20 != 0xcbf29ce484222645) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &p1_->field_20, self->field_5d0);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 1, 3,
                    Unk_239a418_Ref<Unk_239a418>(self->field_5d0));
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7a2e30_Local38_0_60_48*>(&p0->field_48)->vf3();
}

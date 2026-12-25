// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_5f8bc0_Self;
struct Unk_6580c0;
struct Unk_6580c0_arg1;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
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
struct Unk_14c76e0_Self_8;
struct Unk_14c76e0_Self_10;
struct Unk_14c76e0_Self_18;
struct Unk_14c76e0_Self {
    u64 _0[0x1];
    Unk_14c76e0_Self_8* field_8;
    Unk_14c76e0_Self_10* field_10;
    Unk_14c76e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self, field_18, 0x18);
struct Unk_14c76e0_Local230 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x1d0];
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c76e0_Local230, field_1c, 0x1c);
struct Unk_14c76e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_14c76e0_Self_18* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_8, field_b0, 0xb0);
struct Unk_14c76e0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_10, field_48, 0x48);
struct Unk_14c76e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c76e0_Self_18, field_48, 0x48);
Unk_14c76e0_Local230 Unk_6829a0(u64);
void Unk_658030(void*, void*);
void Unk_682dd0(void*);
u32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
u32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_17876c0(Unk_17876c0_Info*);
void Unk_17876b0_set(Unk_17876b0*);
void Unk_6580c0_set(Unk_6580c0*, const Unk_6580c0_arg1*);

// 0x71014c76e0
void Unk_14c76e0(void* a0, void* a1, void* a2) {
    Unk_14c76e0_Self* self = static_cast<Unk_14c76e0_Self*>(a0);
    Unk_14c76e0_Self_10** p1_ = static_cast<Unk_14c76e0_Self_10**>(a1);
    Unk_14c76e0_Self_18** p2_ = static_cast<Unk_14c76e0_Self_18**>(a2);
    Unk_Share(self->field_10, *p1_);
    Unk_Share(self->field_18, *p2_);
    Unk_14c76e0_Self_8* p4 = self->field_8;
    Unk_14c76e0_Local230 l0 = Unk_6829a0(reinterpret_cast<u64>(self->field_10));
    Unk_658030(p4, &l0);
    Unk_682dd0(&l0);
    Unk_14c76e0_Self_8* p5 = self->field_8;
    Unk_Assign(p5->field_b0,
               Unk_239a418_Ref<Unk_14c76e0_Self_18>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_14c76e0_Self_18>&>(self->field_18)));
    memset(&l0, 0, 0x24);
    void* p8 = &l0.field_18;
    u32 r0 = Unk_5f8bc0(reinterpret_cast<const Unk_5f8bc0_Self*>(self->field_10));
    u32 r1 = Unk_5f8c40(reinterpret_cast<const Unk_5f8bc0_Self*>(self->field_10));
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
    l0.field_c = r1;
    l0.field_10 = r1;
    l0.field_0 = static_cast<s32>(r0 - r1) / 2;
    l0.field_4 = 0;
    Unk_17876b0_set(static_cast<Unk_17876b0*>(p8));
    l0.field_18 = 0;
    l0.field_1c = 0;
    Unk_6580c0_set(reinterpret_cast<Unk_6580c0*>(self->field_8),
                   reinterpret_cast<const Unk_6580c0_arg1*>(&l0));
    self->field_8->vf14(1, 0);
}

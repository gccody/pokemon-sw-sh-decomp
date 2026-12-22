// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4660;
struct Unk_23f6218_Mode;
struct Unk_e807f0;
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
struct Unk_f449c0_Local48 {
    void* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f449c0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local48, field_12, 0x12);
struct Unk_f449c0_Local88 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18[0x20];
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_f449c0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f449c0_Local88, field_38, 0x38);
struct Unk_f449c0_Self_c8 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, void*);
};
struct Unk_f449c0_Self {
    u64 _0[0x14];
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
    u8 _b8[0x10];
    Unk_f449c0_Self_c8* field_c8;
    u8 _d0[0x38];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_f449c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f449c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f449c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f449c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f449c0_Self, field_108, 0x108);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_239a418_Ref<void> Unk_f43640(void*, u32, u64, u32);
u32 Unk_f43a80(u64, u32);
Unk_239a418_Ref<void> Unk_f438c0(void*, u32, u32);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);

// 0x7100f449c0
void Unk_f449c0(void* a0, u32 a1) {
    Unk_f449c0_Self* self = static_cast<Unk_f449c0_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_c8), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_c8), false);
    Unk_f449c0_Local48 l0;
    l0.field_8 = 0;
    l0.field_10 = 0x101;
    l0.field_12 = false;
    {
        Unk_239a418_Ref<void> l1 = Unk_f43640(self->field_b0, a1, self->field_a0, self->field_a8);
        l0.field_0 = l1.m_ptr;
    }
    Unk_f449c0_Local88 l2;
    memset(l2.field_18, 0, 0x20);
    l2.field_0 = 0;
    l2.field_8 = 0;
    l2.field_10 = 0;
    l2.field_38 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x3a) = 0xffff;
    if (Unk_f43a80(reinterpret_cast<u64>(self->field_b0), a1) != 0) {
        u32 v0 = 0;
        do {
            {
                Unk_239a418_Ref<void> l3 = Unk_f438c0(self->field_b0, a1, v0);
                reinterpret_cast<u64*>(&l2)[v0] = reinterpret_cast<u64>(l3.m_ptr);
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (static_cast<u64>(v0) <
                 static_cast<u64>(Unk_f43a80(reinterpret_cast<u64>(self->field_b0), a1)));
    }
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_c8), 5);
    self->field_c8->vf17(&l0, &l2);
    self->field_108 = 1;
}

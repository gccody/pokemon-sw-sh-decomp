// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4660;
struct Unk_23f6218_Mode;
struct Unk_aa4660;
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
struct Unk_a86df0_Local38 {
    void* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_a86df0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local38, field_12, 0x12);
struct Unk_a86df0_Local78 {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a86df0_Local78, field_38, 0x38);
struct Unk_23c81e8 {
    Unk_239a418_Ref<void> Unk_aa5350();
};
struct Unk_a86df0_Self_80 {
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
struct Unk_a86df0_Self {
    u64 _0[0xf];
    Unk_23c81e8* field_78;
    Unk_a86df0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a86df0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a86df0_Self, field_80, 0x80);
void Unk_aaaee0(void*);
bool Unk_aa4660_getField681(const Unk_aa4660*);
u32 Unk_aa4420(u64, u32);
Unk_239a418_Ref<void> Unk_aa43f0(u64, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);

// 0x7100a86df0
void Unk_a86df0(void* a0) {
    Unk_a86df0_Self* self = static_cast<Unk_a86df0_Self*>(a0);
    Unk_aaaee0(self->field_78);
    Unk_a86df0_Local38 l0;
    l0.field_10 = 0x101;
    Unk_a86df0_Local78 l1;
    l1.field_28 = nullptr;
    l1.field_30 = 0;
    l1.field_38 = 1;
    l0.field_8 = 0;
    memset(&l1.field_8, 0, 0x20);
    l1.field_0 = nullptr;
    l0.field_12 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x3a) = 0xffff;
    {
        Unk_239a418_Ref<void> l2 = self->field_78->Unk_aa5350();
        l0.field_0 = l2.m_ptr;
    }
    l0.field_12 = Unk_aa4660_getField681(reinterpret_cast<const Unk_aa4660*>(self->field_78));
    if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 0) != 0) {
        {
            Unk_239a418_Ref<void> l3 = Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 0);
            l1.field_0 = l3.m_ptr;
        }
        if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 1) != 0) {
            {
                Unk_239a418_Ref<void> l4 = Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 1);
                l1.field_8 = l4.m_ptr;
            }
            if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 2) != 0) {
                {
                    Unk_239a418_Ref<void> l5 = Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 2);
                    l1.field_10 = l5.m_ptr;
                }
                if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 3) != 0) {
                    {
                        Unk_239a418_Ref<void> l6 =
                            Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 3);
                        l1.field_18 = l6.m_ptr;
                    }
                    if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 4) != 0) {
                        {
                            Unk_239a418_Ref<void> l7 =
                                Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 4);
                            l1.field_20 = l7.m_ptr;
                        }
                        if (Unk_aa4420(reinterpret_cast<u64>(self->field_78), 5) != 0) {
                            Unk_239a418_Ref<void> l8 =
                                Unk_aa43f0(reinterpret_cast<u64>(self->field_78), 5);
                            l1.field_28 = l8.m_ptr;
                        }
                    }
                }
            }
        }
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_80), 5);
    self->field_80->vf17(&l0, &l1);
}

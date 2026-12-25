// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_132b470;
struct Unk_239a418_Handle;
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
struct Unk_132a980_Self {
    u64 _0[0xf];
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x8];
    void* field_98;
    u8 _a0[0x228];
    void* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_132a980_Self, field_2c8, 0x2c8);
struct Unk_24307f8 {
    Unk_24307f8() {}
    Unk_24307f8(const Unk_24307f8&);
    void Unk_132bc40(u32);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_132b470_call(const Unk_132b470*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_132aae0(void*, u32);
void Unk_eb6230(Unk_e807f0*, u32);

// 0x710132a980
void Unk_132a980(void* a0) {
    Unk_132a980_Self* self = static_cast<Unk_132a980_Self*>(a0);
    if (!self->field_78) {
        return;
    }
    u32 v0 = self->field_7c;
    u32 v1;
    bool v2;
    switch (v0) {
        case 0: {
            {
                Unk_239a418_Ref<Unk_24307f8> l0 =
                    self->field_88 != nullptr
                        ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                        : Unk_239a418_Ref<Unk_24307f8>();
                v1 = 2;
                l0.m_ptr->Unk_132bc40(v1);
            }
            self->field_80 = 5;
            v2 = true;
            Unk_132b470_call(static_cast<const Unk_132b470*>(self->field_98), v2);
            if (self->field_80 != 2) {
                break;
            }
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
            break;
        }
        case 1: {
            {
                Unk_239a418_Ref<Unk_24307f8> l1 =
                    self->field_88 != nullptr
                        ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                        : Unk_239a418_Ref<Unk_24307f8>();
                v1 = 3;
                l1.m_ptr->Unk_132bc40(v1);
            }
            self->field_80 = 5;
            v2 = true;
            Unk_132b470_call(static_cast<const Unk_132b470*>(self->field_98), v2);
            if (self->field_80 != 2) {
                break;
            }
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
            break;
        }
        case 2:
            Unk_132aae0(self, 0);
            break;
        case 3: {
            self->field_80 = 1;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_2c8), 0);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_2c8), false);
            v2 = false;
            Unk_132b470_call(static_cast<const Unk_132b470*>(self->field_98), v2);
            if (self->field_80 != 2) {
                break;
            }
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
            break;
        }
    }
    self->field_78 = false;
}

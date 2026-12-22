// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_240e528_Value;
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
struct Unk_10a6a10_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10a6a10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10a6a10_Self, field_70, 0x70);
struct Unk_240df18 {
    Unk_240df18() {}
    Unk_240df18(const Unk_240df18&);
};
struct Unk_10a6a10_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10a6a10_S0, field_a0, 0xa0);
struct Unk_10a6aa0_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10a6aa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10a6aa0_Self, field_10, 0x10);
struct Unk_10a6aa0_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10a6aa0_S0, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_15a2120(Unk_240e528_Value*, const Unk_240e528_Value*);

// 0x71010a6a10
void Unk_10a6a10(void* a0, void* a1) {
    Unk_10a6a10_Self* self = static_cast<Unk_10a6a10_Self*>(a0);
    if (a1 != nullptr) {
        {
            Unk_239a418_Ref<Unk_240df18> l0 =
                self->field_70 != nullptr
                    ? Unk_Lock<Unk_240df18>(static_cast<Unk_239a418_Handle*>(self->field_70))
                    : Unk_239a418_Ref<Unk_240df18>();
            Unk_15a2120(reinterpret_cast<Unk_240e528_Value*>(
                            reinterpret_cast<Unk_10a6a10_S0*>(l0.m_ptr)->field_a0),
                        static_cast<const Unk_240e528_Value*>(a1));
            self->field_68 = 0x101;
        }
        return;
    }
    self->field_68 = 1;
}

// 0x71010a6aa0
void Unk_10a6aa0(void* a0, void* a1) {
    Unk_10a6aa0_Self* self = static_cast<Unk_10a6aa0_Self*>(a0);
    if (a1 != nullptr) {
        {
            Unk_239a418_Ref<Unk_240df18> l0 =
                self->field_10 != nullptr
                    ? Unk_Lock<Unk_240df18>(static_cast<Unk_239a418_Handle*>(self->field_10))
                    : Unk_239a418_Ref<Unk_240df18>();
            Unk_15a2120(reinterpret_cast<Unk_240e528_Value*>(
                            reinterpret_cast<Unk_10a6aa0_S0*>(l0.m_ptr)->field_a0),
                        static_cast<const Unk_240e528_Value*>(a1));
            self->field_8 = 0x101;
        }
        return;
    }
    self->field_8 = 1;
}

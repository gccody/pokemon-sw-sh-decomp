// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f5c30;
struct Unk_239a418_Handle;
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
struct Unk_10562e0_Self_0_130;
struct Unk_10562e0_Self_0 {
    u64 _0[0x26];
    Unk_10562e0_Self_0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_10562e0_Self_0, field_130, 0x130);
struct Unk_10562e0_Self_0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0_b8_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0_b8_58;
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_24ba668_Data_0_b8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_10562e0_Self_0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10562e0_Self_0_130, field_48, 0x48);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_24ba668_Data_0_b8_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_48, 0x48);
struct Unk_2417b28 {
    Unk_2417b28() {}
    Unk_2417b28(const Unk_2417b28&);
};
struct Unk_1058560_Self_0_130;
struct Unk_1058560_Self_0 {
    u64 _0[0x26];
    Unk_1058560_Self_0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_1058560_Self_0, field_130, 0x130);
struct Unk_1058560_Self_0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1058560_Self_0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1058560_Self_0_130, field_48, 0x48);
struct Unk_105a330_Self_0_130;
struct Unk_105a330_Self_0 {
    u64 _0[0x26];
    Unk_105a330_Self_0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_105a330_Self_0, field_130, 0x130);
struct Unk_105a330_Self_0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105a330_Self_0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105a330_Self_0_130, field_48, 0x48);
struct Unk_105b150_Self_0_130;
struct Unk_105b150_Self_0 {
    u64 _0[0x26];
    Unk_105b150_Self_0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_105b150_Self_0, field_130, 0x130);
struct Unk_105b150_Self_0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105b150_Self_0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105b150_Self_0_130, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_10f5c30_call(Unk_10f5c30*);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x71010562e0
void Unk_10562e0(void* a0) {
    Unk_10562e0_Self_0** self = static_cast<Unk_10562e0_Self_0**>(a0);
    Unk_10562e0_Self_0* p0 = *self;
    Unk_10562e0_Self_0_130* p1 = p0->field_130;
    p0->field_130 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_10562e0_Self_0_130_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba668_Data_0_b8_58* p2 = Unk_24ba668->field_b8->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2417b28> l0 =
            p2 != nullptr ? Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p2))
                          : Unk_239a418_Ref<Unk_2417b28>();
        Unk_10f5c30_call(reinterpret_cast<Unk_10f5c30*>(l0.m_ptr));
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf3();
}

// 0x7101058560
void Unk_1058560(void* a0) {
    Unk_1058560_Self_0** self = static_cast<Unk_1058560_Self_0**>(a0);
    Unk_1058560_Self_0* p0 = *self;
    Unk_1058560_Self_0_130* p1 = p0->field_130;
    p0->field_130 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1058560_Self_0_130_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba668_Data_0_b8_58* p2 = Unk_24ba668->field_b8->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2417b28> l0 =
            p2 != nullptr ? Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p2))
                          : Unk_239a418_Ref<Unk_2417b28>();
        Unk_10f5c30_call(reinterpret_cast<Unk_10f5c30*>(l0.m_ptr));
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf3();
}

// 0x710105a330
void Unk_105a330(void* a0) {
    Unk_105a330_Self_0** self = static_cast<Unk_105a330_Self_0**>(a0);
    Unk_105a330_Self_0* p0 = *self;
    Unk_105a330_Self_0_130* p1 = p0->field_130;
    p0->field_130 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_105a330_Self_0_130_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba668_Data_0_b8_58* p2 = Unk_24ba668->field_b8->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2417b28> l0 =
            p2 != nullptr ? Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p2))
                          : Unk_239a418_Ref<Unk_2417b28>();
        Unk_10f5c30_call(reinterpret_cast<Unk_10f5c30*>(l0.m_ptr));
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf3();
}

// 0x710105b150
void Unk_105b150(void* a0) {
    Unk_105b150_Self_0** self = static_cast<Unk_105b150_Self_0**>(a0);
    Unk_105b150_Self_0* p0 = *self;
    Unk_105b150_Self_0_130* p1 = p0->field_130;
    p0->field_130 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_105b150_Self_0_130_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba668_Data_0_b8_58* p2 = Unk_24ba668->field_b8->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2417b28> l0 =
            p2 != nullptr ? Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p2))
                          : Unk_239a418_Ref<Unk_2417b28>();
        Unk_10f5c30_call(reinterpret_cast<Unk_10f5c30*>(l0.m_ptr));
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p2->field_48)->vf3();
}

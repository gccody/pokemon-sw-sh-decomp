// Scope: common
#include <types.h>
struct Unk_14fc0a0_Self {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x60];
    u64 field_140;
    u8 _148[0x1];
    u8 field_149;
};
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Self, field_149, 0x149);
struct Unk_14fc0a0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14fc0a0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14fc0a0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Arg2_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Arg2_0, field_88, 0x88);
struct Unk_14fc0a0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14fc0a0_Arg1_0, field_48, 0x48);

template <typename T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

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
inline void Unk_14fc0a0_Call(Unk_14fc0a0_Self* self,
                             Unk_239a418_Ref<Unk_14fc0a0_Arg1_0> first,
                             Unk_239a418_Ref<Unk_14fc0a0_Arg2_0> second) {
    reinterpret_cast<void (*)(void*, void*, void*)>(self->field_c0)(self->field_e0, &first,
                                                                    &second);
}

// 0x71014fc0a0
void Unk_14fc0a0(Unk_14fc0a0_Self* a0, void* a1, void* a2) {
    Unk_14fc0a0_Arg1_0** p1_ = static_cast<Unk_14fc0a0_Arg1_0**>(a1);
    Unk_14fc0a0_Arg2_0** p2_ = static_cast<Unk_14fc0a0_Arg2_0**>(a2);
    a0->field_140 = (*p2_)->field_88;
    a0->field_149 = 1;
    if (a0->field_c0 != 0) {
        Unk_239a418_Ref<Unk_14fc0a0_Arg1_0> first(*p1_);
        Unk_239a418_Ref<Unk_14fc0a0_Arg2_0> second(*p2_);
        Unk_14fc0a0_Call(a0, first, second);
    }
}

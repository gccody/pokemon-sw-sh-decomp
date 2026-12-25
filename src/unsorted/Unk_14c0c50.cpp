// Scope: common
#include <types.h>
struct Unk_14c5180;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_14c0c50_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c0c50_Arg1, field_1, 0x1);
struct Unk_14c0c50_Self_110;
struct Unk_14c0c50_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x60];
    u8 field_98[0x78];
    Unk_14c0c50_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_14c0c50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c0c50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14c0c50_Self, field_110, 0x110);
struct Unk_14c0c50_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0c50_Self_110, field_48, 0x48);
struct Unk_14c0c50_S0 {
    u64 _0[0x1];
};
Unk_14c0c50_Self_110* Unk_14c3440(void*, void*, void*, void*);
bool Unk_14c5180_update(const Unk_14c5180*);

inline bool Unk_14c0c50_Wait(Unk_14c0c50_Self* self, Unk_14c0c50_Arg1* step) {
    if (!Unk_14c5180_update(reinterpret_cast<const Unk_14c5180*>(self->field_110))) {
        return false;
    }
    ++step->field_1;
    return true;
}

// 0x71014c0c50
bool Unk_14c0c50(void* a0, void* a1) {
    Unk_14c0c50_Self* self = static_cast<Unk_14c0c50_Self*>(a0);
    Unk_14c0c50_Arg1* p1_ = static_cast<Unk_14c0c50_Arg1*>(a1);
    switch (p1_->field_1) {
        case 0: {
            Unk_14c0c50_S0 l0;
            Unk_Assign(self->field_110, Unk_239a418_Ref<Unk_14c0c50_Self_110>(Unk_14c3440(
                                            &l0, self->field_30, &self->field_30, self->field_98)));
            ++p1_->field_1;
            return Unk_14c0c50_Wait(self, p1_);
        }
        case 1:
            return Unk_14c0c50_Wait(self, p1_);
        case 2:
            return true;
    }
    return false;
}

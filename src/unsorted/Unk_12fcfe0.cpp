// Scope: common
#include <types.h>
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
struct Unk_2432540 {
    bool Unk_136b5e0(void*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_12fcfe0_Arg1 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12fcfe0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12fcfe0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_12fcfe0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_12fcfe0_Arg1, field_4, 0x4);
struct Unk_12fcfe0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12fcfe0_Self_0, field_48, 0x48);
void Unk_7634d0(u64, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
template <class T0, class T1>
inline void Unk_12fcfe0_Part(T0& self, T1& r0) {
    Unk_239a418_Ref<Unk_12fcfe0_Self_0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_12fcfe0_Self_0>&>(*self));
    Unk_239a418_Ref<Unk_2432540> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432540>&>(Unk_24ba4e0->field_1e8));
    r0 = p1.m_ptr->Unk_136b5e0(p0.m_ptr);
}

// 0x71012fcfe0
void Unk_12fcfe0(void* a0, void* a1) {
    Unk_12fcfe0_Self_0** self = static_cast<Unk_12fcfe0_Self_0**>(a0);
    Unk_12fcfe0_Arg1* p1_ = static_cast<Unk_12fcfe0_Arg1*>(a1);
    bool r0;
    Unk_12fcfe0_Part(self, r0);
    Unk_12fcfe0_Self_0* p2 = *self;
    u8 v0 = p1_->field_0;
    if (r0) {
        Unk_7634d0(reinterpret_cast<u64>(p2), 0xa, v0);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0xb, p1_->field_1);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0xc, p1_->field_2);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0xd, p1_->field_4);
    } else {
        Unk_7634d0(reinterpret_cast<u64>(p2), 0xe, v0);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0xf, p1_->field_1);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0x10, p1_->field_2);
        Unk_7634d0(reinterpret_cast<u64>(*self), 0x11, p1_->field_4);
    }
}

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
struct Unk_1539ec0_Self {
    u64 _0[0x42];
    bool field_210;
    bool field_211;
};
PKMN_OFFSET_ASSERT(Unk_1539ec0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1539ec0_Self, field_211, 0x211);
struct Unk_1539ec0_Arg1_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1539ec0_Arg1_90_60_100 {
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
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x28];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90_60_100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90_60_100, field_78, 0x78);
struct Unk_1539ec0_Arg1_90;
struct Unk_1539ec0_Arg1 {
    u64 _0[0x12];
    Unk_1539ec0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1, field_90, 0x90);
struct Unk_1539ec0_Arg1_90_60;
struct Unk_1539ec0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1539ec0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90, field_60, 0x60);
struct Unk_1539ec0_Arg1_90_60 {
    u64 _0[0x20];
    Unk_1539ec0_Arg1_90_60_100* field_100;
    u8 _108[0x528];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1539ec0_Arg1_90_60, field_630, 0x630);
bool Unk_14e0550(u64, u32);
void Unk_14e0350(void*, u32, u32);
template <class T0>
inline Unk_1539ec0_Arg1_90_60* Unk_1539ec0_Part(T0& p1_) {
    return Unk_239a418_Ref<Unk_1539ec0_Arg1_90>(
               reinterpret_cast<const Unk_239a418_Ref<Unk_1539ec0_Arg1_90>&>(p1_->field_90))
        .m_ptr->field_60;
}

// 0x7101539ec0
void Unk_1539ec0(void* a0, void* a1) {
    Unk_1539ec0_Self* self = static_cast<Unk_1539ec0_Self*>(a0);
    Unk_1539ec0_Arg1* p1_ = static_cast<Unk_1539ec0_Arg1*>(a1);
    Unk_1539ec0_Arg1_90_60* p1 = Unk_1539ec0_Part(p1_);
    if (p1 == nullptr) {
        return;
    }
    bool r0 = Unk_14e0550(reinterpret_cast<u64>(p1->field_630), 0);
    self->field_210 = r0;
    if (r0) {
        self->field_211 = (Unk_239a418_Ref<Unk_1539ec0_Arg1_90_60_100>(
                               reinterpret_cast<const Unk_239a418_Ref<Unk_1539ec0_Arg1_90_60_100>&>(
                                   p1->field_100))
                               .m_ptr->field_78 &
                           1) != 0;
        if (!self->field_211) {
            return;
        }
        Unk_1539ec0_Arg1_90_60_100* p3 = p1->field_100;
        if (p3 == nullptr) {
            __builtin_trap();
        }
        reinterpret_cast<Unk_1539ec0_Arg1_90_60_100_48*>(&p3->field_48)->vf2();
        p3->vf14(0, 0);
        reinterpret_cast<Unk_1539ec0_Arg1_90_60_100_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14e0350(p1->field_630, 0, 0);
}

// Scope: common
#include <string.h>
#include <types.h>
struct Unk_762930;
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
struct Unk_c3dcc0_Self_a0 {
    void* field_0;
    u8 _8[0x1c];
    u8 field_24[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self_a0, field_24, 0x24);
struct Unk_c3dcc0_Self {
    u64 _0[0x14];
    Unk_c3dcc0_Self_a0* field_a0;
    u32 field_a8;
    u8 _ac[0x46];
    bool field_f2;
    bool field_f3;
};
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Self, field_f3, 0xf3);
struct Unk_c3dcc0_Arg1_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3dcc0_Arg1_90_60_100 {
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
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90_60_100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90_60_100, field_78, 0x78);
struct Unk_c3dcc0_Arg1_90;
struct Unk_c3dcc0_Arg1 {
    u64 _0[0x12];
    Unk_c3dcc0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1, field_90, 0x90);
struct Unk_c3dcc0_Arg1_90_60;
struct Unk_c3dcc0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c3dcc0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90, field_60, 0x60);
struct Unk_c3dcc0_Arg1_90_60 {
    u64 _0[0x20];
    Unk_c3dcc0_Arg1_90_60_100* field_100;
    u8 _108[0x528];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c3dcc0_Arg1_90_60, field_630, 0x630);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_14e0550(u64, u32);
void Unk_14e0450(void*, u32, bool);
template <class T0>
inline Unk_c3dcc0_Arg1_90_60* Unk_c3dcc0_Part(T0& p1_) {
    return Unk_239a418_Ref<Unk_c3dcc0_Arg1_90>(
               reinterpret_cast<const Unk_239a418_Ref<Unk_c3dcc0_Arg1_90>&>(p1_->field_90))
        .m_ptr->field_60;
}

// 0x7100c3dcc0
void Unk_c3dcc0(void* a0, void* a1) {
    Unk_c3dcc0_Self* self = static_cast<Unk_c3dcc0_Self*>(a0);
    Unk_c3dcc0_Arg1* p1_ = static_cast<Unk_c3dcc0_Arg1*>(a1);
    Unk_c3dcc0_Self_a0* p0 = self->field_a0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x1c) = 0x100000000;
    memset(p0->field_24, 0, 0xa);
    self->field_a8 = Unk_762930_call(static_cast<const Unk_762930*>(self->field_a0->field_0));
    Unk_c3dcc0_Arg1_90_60* p2 = Unk_c3dcc0_Part(p1_);
    if (p2 == nullptr) {
        return;
    }
    bool r0 = Unk_14e0550(reinterpret_cast<u64>(p2->field_630), 0);
    self->field_f2 = r0;
    if (r0) {
        Unk_14e0450(p2->field_630, 0, false);
        return;
    }
    self->field_f3 =
        (Unk_239a418_Ref<Unk_c3dcc0_Arg1_90_60_100>(
             reinterpret_cast<const Unk_239a418_Ref<Unk_c3dcc0_Arg1_90_60_100>&>(p2->field_100))
             .m_ptr->field_78 &
         1) != 0;
    if (!self->field_f3) {
        return;
    }
    Unk_c3dcc0_Arg1_90_60_100* p4 = p2->field_100;
    if (p4 == nullptr) {
        __builtin_trap();
    }
    reinterpret_cast<Unk_c3dcc0_Arg1_90_60_100_48*>(&p4->field_48)->vf2();
    p4->vf14(0, 0);
    reinterpret_cast<Unk_c3dcc0_Arg1_90_60_100_48*>(&p4->field_48)->vf3();
}

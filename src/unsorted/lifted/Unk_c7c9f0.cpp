// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
struct Unk_c7c9f0_Self_0 {
    u64 _0[0x10];
    u8 field_80[0x120];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7c9f0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c7c9f0_Self_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_c7c9f0_Self_0, field_1c0, 0x1c0);
struct Unk_c7d670_Self_0 {
    u64 _0[0x10];
    u8 field_80[0x120];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7d670_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c7d670_Self_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_c7d670_Self_0, field_1c0, 0x1c0);
struct Unk_23dcdd0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    void vf8();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c86650_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c86650_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c86650_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86650_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c86650_Local30, field_18, 0x18);
struct Unk_c86650_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c86650_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c86650_Self, field_8, 0x8);
struct Unk_2773fc8_Data_0_50 {
    u64 _0[0x25];
    Unk_2773fc8_Data_0_50* field_128;
    u8 field_130;
    u8 _131[0xc7];
    u8 field_1f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_1f8, 0x1f8);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    Unk_2773fc8_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_239a418;
struct Unk_23dc940 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
    u64 _0[0x72];
    void* field_390;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_390, 0x390);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
};
struct Unk_c95250_Self_170 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x20];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c95250_Self_170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c95250_Self_170, field_30, 0x30);
struct Unk_c95250_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c95250_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c95250_Arg1, field_20, 0x20);
struct Unk_c95250_Self {
    u64 _0[0x2e];
    Unk_c95250_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_c95250_Self, field_170, 0x170);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33700(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_c866d0(void*, void*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;
void Unk_6342b0(void*, void*);

// 0x7100c7c9f0
void Unk_c7c9f0(void* a0) {
    Unk_c7c9f0_Self_0** self = static_cast<Unk_c7c9f0_Self_0**>(a0);
    Unk_c7c9f0_Self_0* p0 = *self;
    void* p1 = p0->field_80;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_1a0)(p0->field_1c0, p1);
}

// 0x7100c7d670
void Unk_c7d670(void* a0) {
    Unk_c7d670_Self_0** self = static_cast<Unk_c7d670_Self_0**>(a0);
    Unk_c7d670_Self_0* p0 = *self;
    void* p1 = p0->field_80;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_1a0)(p0->field_1c0, p1);
}

// 0x7100c83380
void Unk_c83380(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->vf8();
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33700(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23dcdd0*>(a0)->vf2()));
}

// 0x7100c86650
void Unk_c86650(void* a0, void* a1, void* a2) {
    Unk_c86650_Self* self = static_cast<Unk_c86650_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = *p1_;
    u64 v1 = *p2_;
    u64 v2 = self->field_0;
    Unk_2773fc8_Data_0_50* p0 = Unk_2773fc8->field_50;
    Unk_c86650_Local30 l0;
    l0.field_0 = v2;
    l0.field_8 = self->field_8;
    l0.field_10 = v0;
    l0.field_18 = v1;
    Unk_2773fc8_Data_0_50* p1 = p0;
    for (;;) {
        Unk_2773fc8_Data_0_50* p2 = p1->field_128;
        Unk_2773fc8_Data_0_50* p3 = p2 == nullptr ? p1 : p2;
        if (p3 == p1) {
            break;
        }
        p1 = p3;
    }
    if (!(p1->field_130 & 0x40)) {
        return;
    }
    Unk_c866d0(p1->field_1f8, &l0);
}

// 0x7100c88dc0
bool Unk_c88dc0(void* a0, u64 a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_239a418** p4_ = static_cast<Unk_239a418**>(a4);
    if (!static_cast<Unk_23dc940*>(a0)->vf13(
            reinterpret_cast<void*>(a1), Unk_239a418_Ref<Unk_239a418>(*p2_),
            Unk_239a418_Ref<Unk_239a418>(*p3_), Unk_239a418_Ref<Unk_239a418>(*p4_), a5, a6)) {
        return false;
    }
    Unk_6342b0(static_cast<Unk_23dc940*>(a0)->field_390, *p2_);
    return true;
}

// 0x7100c95250
void Unk_c95250(void* a0, void* a1) {
    Unk_c95250_Self* self = static_cast<Unk_c95250_Self*>(a0);
    Unk_c95250_Arg1* p1_ = static_cast<Unk_c95250_Arg1*>(a1);
    Unk_c95250_Self_170* p0 = self->field_170;
    void* l1;
    Unk_65da00_Scope l0(static_cast<Unk_239a418_Allocator*>(p0->field_8), false, true);
    l1 = p0->field_30;
    reinterpret_cast<void (*)(void*, void*)>(p1_->field_0)(p1_->field_20, &l1);
}

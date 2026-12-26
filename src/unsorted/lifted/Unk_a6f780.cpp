// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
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
struct Unk_a6f780_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6f780_Arg2 {
    void* field_0;
    void* field_8;
    u64 field_10;
    u8 field_18[0x20];
    u32 field_38;
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg2, field_3c, 0x3c);
struct Unk_a6f780_Self {
    u64 _0[0xd];
    void* field_68;
    void* field_70;
    void* field_78;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_a6f780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a6f780_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a6f780_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a6f780_Self, field_88, 0x88);
struct Unk_a6f780_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6f780_Arg3_0, field_48, 0x48);
void Unk_a6f6b0(void*, void*, void*, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x7100a6f780
void Unk_a6f780(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a6f780_Self* self = static_cast<Unk_a6f780_Self*>(a0);
    Unk_a6f780_Arg2* p2_ = static_cast<Unk_a6f780_Arg2*>(a2);
    Unk_a6f780_Arg3_0** p3_ = static_cast<Unk_a6f780_Arg3_0**>(a3);
    Unk_a6f780_Arg3_0* p0 = *p3_;
    Unk_a6f780_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6f780_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    Unk_a6f6b0(self, a1, &l0, a4);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6f780_Arg3_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    void* p1 = self->field_68;
    {
        Unk_239a418_Ref<Unk_a6f780_Arg3_0> p2(*p3_);
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2.m_ptr), static_cast<u64*>(a5),
                   static_cast<Unk_239a418*>(self->field_78));
        Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p1,
                         *reinterpret_cast<Unk_239a418*>(self->field_78));
    }
    void* p3 = self->field_70;
    {
        Unk_239a418_Ref<Unk_a6f780_Arg3_0> p4(*p3_);
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4.m_ptr), static_cast<u64*>(a6),
                   static_cast<Unk_239a418*>(self->field_78));
        Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p3,
                         *reinterpret_cast<Unk_239a418*>(self->field_78));
    }
    memset(p2_->field_18, 0, 0x20);
    p2_->field_8 = nullptr;
    p2_->field_3c = 0;
    p2_->field_38 = 0xffff0001;
    p2_->field_0 = nullptr;
    p2_->field_10 = 0;
    void* p5 = self->field_68;
    p2_->field_0 = p5;
    p2_->field_8 = self->field_70;
}

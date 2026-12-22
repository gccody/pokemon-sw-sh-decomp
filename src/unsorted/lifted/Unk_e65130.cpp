// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444570;
struct Unk_2444f50;
struct Unk_eb7b00_Query;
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
struct Unk_e65130_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e65130_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e65130_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e65130_Local48 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e65130_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e65130_Local48, field_8, 0x8);
struct Unk_e65130_Self_2b0;
struct Unk_e65130_Self_4c0;
struct Unk_e65130_Self {
    u64 _0[0x56];
    Unk_e65130_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    Unk_e65130_Self_4c0* field_4c0;
    u8 _4c8[0x118];
    void* field_5e0;
    void* field_5e8;
    u8 _5f0[0x1d0];
    u8 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_e65130_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e65130_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e65130_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_e65130_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_e65130_Self, field_7c0, 0x7c0);
struct Unk_239a418;
struct Unk_e65130_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e65130_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e65130_Self_2b0, field_2e8, 0x2e8);
struct Unk_e65130_Self_4c0_58;
struct Unk_e65130_Self_4c0 {
    u64 _0[0xb];
    Unk_e65130_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_e65130_Self_4c0, field_58, 0x58);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_e65130_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65130_Self_4c0_58, field_48, 0x48);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14e1a00(void*, bool);

// 0x7100e65130
void Unk_e65130(void* a0) {
    Unk_e65130_Self* self = static_cast<Unk_e65130_Self*>(a0);
    Unk_e65130_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e65130_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e65130_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_e65130_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_e65130_Self_4c0* p2 = self->field_4c0;
    void* l1;
    Unk_e65130_Local48 l0;
    void* p6;
    if (p2 != nullptr) {
        Unk_e65130_Self_4c0_58* p3 = p2->field_58;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e65130_Self_4c0_58_48*>(&p3->field_48)->vf2();
            reinterpret_cast<Unk_e65130_Self_4c0_58_48*>(&p3->field_48)->vf3();
            Unk_e65130_Self_4c0_58* p4 = self->field_4c0->field_58;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e65130_Self_4c0_58_48*>(&p4->field_48)->vf2();
            }
            l0.field_0 = &l1;
            l1 = nullptr;
            l0.field_8 = 0xe2c06acab97c29c2;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p4), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            void* p5 = l1;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e65130_Self_4c0_58_48*>(&p4->field_48)->vf3();
                p6 = p5;
            } else {
                p6 = p5;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    void* p7 = self->field_5e8;
    self->field_5e0 = p6;
    l0.field_0 = reinterpret_cast<void**>(0x4f0d11a76cb9070);
    Unk_67d450(static_cast<Unk_239a418*>(p7), reinterpret_cast<u64*>(&l0), p1);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 3, 0, Unk_239a418_Ref<Unk_239a418>(p1));
    void* p8 = self->field_5e8;
    l0.field_0 = reinterpret_cast<void**>(0x4f0d21a76cb9223);
    Unk_67d450(static_cast<Unk_239a418*>(p8), reinterpret_cast<u64*>(&l0), p1);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 0, 1, Unk_239a418_Ref<Unk_239a418>(p1));
    void* p9 = self->field_5e8;
    l0.field_0 = reinterpret_cast<void**>(0x4f0d51a76cb973c);
    Unk_67d450(static_cast<Unk_239a418*>(p9), reinterpret_cast<u64*>(&l0), p1);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 1, 5, Unk_239a418_Ref<Unk_239a418>(p1));
    if (self->field_7c0 != 0) {
        void* p10 = self->field_5e8;
        l0.field_0 = reinterpret_cast<void**>(0x4f0d31a76cb93d6);
        Unk_67d450(static_cast<Unk_239a418*>(p10), reinterpret_cast<u64*>(&l0), p1);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5e0), 2, 3,
                    Unk_239a418_Ref<Unk_239a418>(p1));
    }
    Unk_14e1a00(self->field_5e0, 0);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e65130_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
}

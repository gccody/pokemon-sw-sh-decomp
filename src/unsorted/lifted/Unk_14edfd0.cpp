// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <functional>

struct Unk_14e1b40_Self;
struct Unk_14f2a00_Element;
struct Unk_14f7960;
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
    T* Get() const { return m_ptr; }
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
struct Unk_14edfd0_Self_8;
struct Unk_14edfd0_Localb0_40_0;
struct Unk_14edfd0_Localb0 {
    Unk_14edfd0_Localb0()
        : field_8(0x1fffffffffffffff), field_30(0), field_40(nullptr), field_48(0), field_50(0) {}
    Unk_14edfd0_Self_8* field_0;
    u64 field_8;
    u8 field_10[0x20];
    u64 field_30;
    u8 _38[0x8];
    Unk_14edfd0_Localb0_40_0** field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0, field_50, 0x50);
struct Unk_14edfd0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(s64, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_14edfd0_Local50 {
    Unk_14edfd0_Localb0** field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14edfd0_Local50, field_0, 0x0);
struct Unk_14edfd0_Localb0_40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14edfd0_Self_b0 {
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
    virtual u32 vf10();
};
struct Unk_14edfd0_Self {
    u64 _0[0x1];
    Unk_14edfd0_Self_8* field_8;
    u8 _10[0xa0];
    Unk_14edfd0_Self_b0* field_b0;
    u8 _b8[0x620];
    u8 field_6d8[0x48];
    u64 field_720;
    u8 _728[0x79];
    u8 field_7a1;
};
PKMN_OFFSET_ASSERT(Unk_14edfd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14edfd0_Self, field_7a1, 0x7a1);
struct Unk_14edfd0_Localb0_40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14edfd0_Localb0_40_0, field_48, 0x48);
s32 Unk_14f7960_count(Unk_14f7960*);
void Unk_14f2a00(void*, void*, u64, Unk_14f2a00_Element*, u64, void*);
void Unk_14f2c00(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);
template <class T0>
inline void Unk_14edfd0_Part(T0& p3) {
    Unk_239a418_Ref<Unk_14edfd0_Localb0_40_0> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_14edfd0_Localb0_40_0>&>(*p3));
    Unk_14e1a30(reinterpret_cast<u64>(p4.m_ptr), false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p4.m_ptr));
}

// 0x71014edfd0
void Unk_14edfd0(void* a0) {
    Unk_14edfd0_Self* self = static_cast<Unk_14edfd0_Self*>(a0);
    Unk_14edfd0_Self_8* p0 = self->field_8;
    s64 r0 = Unk_14f7960_count(reinterpret_cast<Unk_14f7960*>(self->field_6d8));
    Unk_14edfd0_Localb0* l1;
    Unk_14edfd0_Local50 l2;
    Unk_14edfd0_Localb0 l0;
    l0.field_0 = p0;
    if (r0 != 0) {
        s64 v0 = static_cast<s64>(r0);
        if (r0 < 0) {
            abort();
        }
        Unk_14f2a00(&l0, p0->vf2(v0 << 3, 8), v0, nullptr, 0, nullptr);
    }
    l1 = &l0;
    l2.field_0 = &l1;
    Unk_14f2c00(reinterpret_cast<Unk_239a418*>(self), &l2, false);
    u64 v1 = l0.field_48;
    Unk_14edfd0_Localb0_40_0** p1 = l0.field_40;
    Unk_14edfd0_Localb0_40_0** p2 = &p1[v1];
    Unk_14edfd0_Localb0_40_0** p3 = p1;
    while (p3 != p2) {
        Unk_14edfd0_Part(p3);
        Unk_14edfd0_Localb0_40_0** p5 = p3 + 1;
        p3 = p5;
    }
    if (self->field_7a1 != 0) {
        if (self->field_b0->vf10() != 0) {
            Unk_14e1a30(self->field_720, true);
        }
    }
    u64 v2 = l0.field_48;
    if (v2 != 0) {
        Unk_14edfd0_Localb0_40_0** p6 = l0.field_40;
        Unk_14edfd0_Localb0_40_0** p7 = p6;
        u64 v3 = v2;
        do {
            Unk_14edfd0_Localb0_40_0* p8 = *p7;
            u64 v4 = v3 - 1;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_14edfd0_Localb0_40_0_48*>(&p8->field_48)->vf3();
                *p7 = nullptr;
            }
            p7 = p7 + 1;
            v3 = v4;
        } while (v3 != 0);
    }
    u64 v5 = l0.field_50;
    if (v5 != 0) {
        void* p9 = l0.field_40;
        l0.field_0->vf3(p9, v5 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(l0.field_10)->~function();
}

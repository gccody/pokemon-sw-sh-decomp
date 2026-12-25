// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_14e1b60;
struct Unk_239a418;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_14e7ba0_Local60;
struct Unk_14e7ba0_Local50 {
    Unk_14e7ba0_Local60* field_0;
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Local50, field_8, 0x8);
struct Unk_14e7ba0_Local60_0;
struct Unk_14e7ba0_Local60 {
    Unk_14e7ba0_Local60_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Local60, field_0, 0x0);
struct Unk_14e7ba0_Self_3e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual float32x4_t vf8();
};
struct Unk_14e7ba0_Local60_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual float32x4_t vf8();
};
struct Unk_New {
    void* Unk_14e9630(void*, void*, void*, void*, void*, void*);
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
};
struct Unk_14e7ba0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x74];
    bool field_84;
    u8 _85[0x343];
    u32 field_3c8;
    u8 _3cc[0x4];
    Unk_23c4ef0_List* field_3d0;
    u8 _3d8[0x8];
    Unk_14e7ba0_Self_3e0* field_3e0;
    u8 _3e8[0x20];
    void* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_14e7ba0_Self, field_408, 0x408);
u64 Unk_14f4510(void*, u32);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
template <class A0, class A1, class A2, class A3, class A4, class A5>
inline auto Unk_14e7ba0_Forward(A0 v0, A1 v1, A2 v2, A3 v3, A4&& v4, A5&& v5) {
    return Unk_New().Unk_14e9630(v0, v1, v2, v3, &v4, &v5);
}

// 0x71014e7ba0
void Unk_14e7ba0(void* a0) {
    Unk_14e7ba0_Self* self = static_cast<Unk_14e7ba0_Self*>(a0);
    u64 r0 = Unk_14f4510(self->field_408, self->field_3c8);
    Unk_14e7ba0_Local50 l0;
    Unk_14e7ba0_Local60 l1;
    l0.field_0 = &l1;
    l0.field_8 = r0;
    l1.field_0 = nullptr;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l0, false);
    Unk_14e7ba0_Local60_0* p0 = l1.field_0;
    void* p1 = self->field_8;
    void* p2 = &self->field_3e0;
    *reinterpret_cast<float32x4_t*>(&l0) = self->field_3e0->vf8();
    *reinterpret_cast<float32x4_t*>(&l1) = p0->vf8();
    void* r1 = Unk_14e7ba0_Forward(p1, p2, &l0, &l1, static_cast<s32>(6), static_cast<s32>(2));
    Unk_239a418_Ref<Unk_239a418> object(static_cast<Unk_239a418*>(r1));
    self->field_3d0->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(object), 0x40);
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
}

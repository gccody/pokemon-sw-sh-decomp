// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7658a0;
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
struct Unk_12b82d0_Self_1f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, f32);
};
struct Unk_12b82d0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
    bool field_30;
    u8 _31[0x197];
    void* field_1c8;
    u8 _1d0[0x18];
    void* field_1e8;
    Unk_12b82d0_Self_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_12b82d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b82d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12b82d0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_12b82d0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_12b82d0_Self, field_1f0, 0x1f0);
void Unk_14d7fc0(void* a0, void* a1, bool all);
void Unk_14d7a00(void*);
u32 Unk_765930(void*);
u32 Unk_7659e0(void*);
u32 Unk_7658a0_call(const Unk_7658a0*);
void Unk_7656d0(void*);
void Unk_12b8ac0(void*);

// 0x71012b82d0
void Unk_12b82d0(void* a0) {
    Unk_12b82d0_Self* self = static_cast<Unk_12b82d0_Self*>(a0);
    void* p0 = self->field_1c8;
    void* p1 = self->field_18;
    {
        Unk_239a418_Ref<void> l0((p1));
        bool v0 = self->field_30;
        Unk_14d7fc0(p0, &l0, v0);
    }
    void* p2 = self->field_1e8;
    Unk_14d7a00(p2);
    void* p3 = self->field_18;
    u32 r0 = Unk_765930(p3);
    void* p4 = self->field_18;
    u32 r1 = Unk_7659e0(p4);
    void* p5 = self->field_18;
    u32 r2 = Unk_7658a0_call(static_cast<const Unk_7658a0*>(p5));
    u32 v1 = r2 - r0;
    Unk_12b82d0_Self_1f0* p6 = self->field_1f0;
    p6->vf5(r1 - r0, static_cast<f32>(v1));
    void* p7 = self->field_18;
    Unk_7656d0(p7);
    Unk_12b8ac0(self);
}

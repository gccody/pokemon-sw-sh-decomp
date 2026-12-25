// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_ffaa70_Local48_0;
struct Unk_ffaa70_Local48 {
    Unk_ffaa70_Local48() {}
    Unk_ffaa70_Local48(const Unk_ffaa70_Local48&);
    Unk_ffaa70_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48, field_0, 0x0);
struct Unk_ffaa70_Self_80;
struct Unk_ffaa70_Return {
    Unk_ffaa70_Return() {}
    Unk_ffaa70_Return(const Unk_ffaa70_Return&);
    Unk_ffaa70_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Return, field_0, 0x0);
struct Unk_ffaa70_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ffaa70_Self {
    u64 _0[0x10];
    Unk_ffaa70_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Self, field_80, 0x80);
struct Unk_ffaa70_Local48_0_0;
struct Unk_ffaa70_Local80_0;
struct Unk_ffaa70_Local48_0_10;
struct Unk_ffaa70_Local48_0_18;
struct Unk_ffaa70_Local48_0_20;
struct Unk_ffaa70_Local48_0 {
    Unk_ffaa70_Local48_0_0* field_0;
    Unk_ffaa70_Local80_0* field_8;
    Unk_ffaa70_Local48_0_10* field_10;
    Unk_ffaa70_Local48_0_18* field_18;
    Unk_ffaa70_Local48_0_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0, field_20, 0x20);
struct Unk_ffaa70_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Self_80, field_48, 0x48);
struct Unk_ffaa70_Local48_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0_0, field_48, 0x48);
struct Unk_ffaa70_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local80_0, field_48, 0x48);
struct Unk_ffaa70_Local48_0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0_10, field_48, 0x48);
struct Unk_ffaa70_Local48_0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0_18, field_48, 0x48);
struct Unk_ffaa70_Local48_0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffaa70_Local48_0_20, field_48, 0x48);
struct Unk_ffaa70_S0 {
    u64 _0[0x5];
};
u8 Unk_10617e0(u64);
Unk_ffaa70_Local48 Unk_1052c50(void*, u8);
void Unk_144f1c0(void*, void*);
Unk_ffaa70_Return Unk_c3bb20(void*, void*);
extern u64 Unk_27d1048;
extern void* Unk_27f0358;
extern void* Unk_24ba5a8;

// 0x7100ffaa70
Unk_ffaa70_Return Unk_ffaa70(void* a0) {
    Unk_ffaa70_Self* self = static_cast<Unk_ffaa70_Self*>(a0);
    Unk_ffaa70_Return result;
    u64 v0 = Unk_27d1048;
    u8 r0 = Unk_10617e0(v0);
    u8 v1 = 1 - r0;
    void* p0 = Unk_27f0358;
    Unk_ffaa70_Local48 l0 = Unk_1052c50(p0, v1);
    Unk_ffaa70_Local48_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_239a418_Ref<Unk_ffaa70_Local48_0_0> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffaa70_Local48_0_0>&>(p1->field_0));
        Unk_239a418_Ref<Unk_ffaa70_Local80_0> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffaa70_Local80_0>&>(p1->field_8));
        Unk_239a418_Ref<Unk_ffaa70_Local48_0_10> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffaa70_Local48_0_10>&>(p1->field_10));
        Unk_239a418_Ref<Unk_ffaa70_Local48_0_18> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffaa70_Local48_0_18>&>(p1->field_18));
        Unk_239a418_Ref<Unk_ffaa70_Local48_0_20> p6(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffaa70_Local48_0_20>&>(p1->field_20));
        void* p7 = Unk_24ba5a8;
        Unk_ffaa70_S0 l2;
        {
            Unk_239a418_Ref<Unk_ffaa70_Local80_0> l1((p3.m_ptr));
            Unk_144f1c0(&l2, &l1);
        }
        new (&result) Unk_ffaa70_Return(Unk_c3bb20(p7, &l2));
        return result;
    }
    Unk_ffaa70_Self_80* p8 = self->field_80;
    result.field_0 = p8;
    if (p8 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_ffaa70_Self_80_48*>(&p8->field_48)->vf2();
    return result;
}

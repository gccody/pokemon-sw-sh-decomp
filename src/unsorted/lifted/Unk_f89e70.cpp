// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
struct Unk_23ff530 {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x3];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_74, 0x74);
struct Unk_f89e70_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32);
    u8 _8[0x78];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    void* field_90;
    u8 _98[0x150];
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_f89e70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f89e70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f89e70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f89e70_Self, field_1e8, 0x1e8);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f663d0(void*);
void Unk_eb77f0(u64);

// 0x7100f89e70
void Unk_f89e70(void* a0, u32 a1) {
    Unk_f89e70_Self* self = static_cast<Unk_f89e70_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            self->field_88 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_88))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_23ff530* p0 = l0.m_ptr;
        p0->field_74 = a1;
        p0->field_70 = 1;
    }
    {
        Unk_239a418_Ref<Unk_23ff1c0> l1 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        Unk_f663d0(l1.m_ptr);
    }
    Unk_eb77f0(self->field_1e8);
    self->field_80 = 4;
    self->vf17(4);
}

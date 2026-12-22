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
struct Unk_b40de0_Self_e8;
struct Unk_b40de0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    u8 _8[0xe0];
    Unk_b40de0_Self_e8* field_e8;
    u8 _f0[0x30];
    u64 field_120;
    u8 field_128;
};
PKMN_OFFSET_ASSERT(Unk_b40de0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b40de0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b40de0_Self, field_128, 0x128);
struct Unk_b40de0_Self_e8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b40de0_Self_e8, field_54, 0x54);
struct Unk_23d0eb0 {
    Unk_23d0eb0() {}
    Unk_23d0eb0(const Unk_23d0eb0&);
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
    virtual void vf17();
    virtual void vf18();
    virtual u64 vf19();
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_598de0(u64, u64, u64, u8);

// 0x7100b40de0
void Unk_b40de0(void* a0, u64 a1) {
    Unk_b40de0_Self* self = static_cast<Unk_b40de0_Self*>(a0);
    if (self->field_128 != 0) {
        return;
    }
    self->vf32();
    if (self->field_120 == 0) {
        return;
    }
    Unk_b40de0_Self_e8* p0 = self->field_e8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b40de0_Self_e8* p1 = self->field_e8;
    u64 v0 = self->field_120;
    {
        Unk_239a418_Ref<Unk_23d0eb0> l0 =
            Unk_Lock<Unk_23d0eb0>(reinterpret_cast<Unk_239a418_Handle*>(p1));
        Unk_598de0(v0, a1, l0.m_ptr->vf19(), 1);
    }
    self->field_128 = 1;
}

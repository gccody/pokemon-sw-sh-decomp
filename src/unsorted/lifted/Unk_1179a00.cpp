// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1179a00_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1179a00_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1179a00_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1179a00_Local28_0, field_54, 0x54);
struct Unk_1179a00_Local70 {
    u64 _0[0x1];
    Unk_1179a00_Local28_0** field_8;
    u32* field_10;
    u32* field_18;
    Unk_1179a00_Local70* field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1179a00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1179a00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1179a00_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1179a00_Local70, field_20, 0x20);
struct Unk_27d6158_Data_0 {
    u64 _0[0x22];
    Unk_1179a00_Local28_0* field_110;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_110, 0x110);
struct __attribute__((visibility("hidden"))) Unk_241c888 {
    virtual ~Unk_241c888();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_241c888() {}
};
void Unk_b99000(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7101179a00
void Unk_1179a00(void* a0) {
    void** self = static_cast<void**>(a0);
    Unk_1179a00_Local28_0* p0 = Unk_27d6158->field_110;
    Unk_1179a00_Local28_0* l0;
    l0 = p0;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1179a00_Local28_0_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        u32 l2;
        u32 l1;
        l1 = 1;
        l2 = 1;
        Unk_239a418_Ref<void> l3((*self));
        Unk_1179a00_Local70 l4;
        new (&l4) Unk_241c888;
        l4.field_8 = &l0;
        l4.field_10 = &l2;
        l4.field_18 = &l1;
        l4.field_20 = &l4;
        Unk_b99000(&l3, &l4);
        reinterpret_cast<std::function<void()>*>(&l4)->~function();
    }
    Unk_Release(l0);
}

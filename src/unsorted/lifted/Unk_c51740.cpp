// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_c51740_S0 {
    u64 _0[0x1];
};
struct Unk_c51740_S1 {
    u64 _0[0x1];
};
struct Unk_2399bf0;
struct Unk_c520e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
};
struct Unk_c520e0_Arg2_0;
struct Unk_c520e0_Arg5_0;
struct Unk_c520e0_Arg3_0;
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_c520e0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_c520e0_Arg2_0* field_78;
    Unk_c520e0_Arg5_0* field_80;
    Unk_c520e0_Arg3_0* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_90, 0x90);
struct Unk_c520e0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg2_0, field_48, 0x48);
struct Unk_c520e0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg3_0, field_48, 0x48);
struct Unk_c520e0_Arg5_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c520e0_Arg5_0, field_48, 0x48);
void Unk_c52310(void*, void*);
void Unk_c52780(void*, void*);

// 0x7100c51740
void Unk_c51740(void* a0) {
    Unk_c51740_S1 l1;
    Unk_c51740_S0 l0;
    Unk_c52310(a0, &l0);
    Unk_c52780(a0, &l1);
}

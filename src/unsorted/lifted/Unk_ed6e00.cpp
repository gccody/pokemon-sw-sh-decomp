// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
struct Unk_ed6e00_Self_f0;
struct Unk_ed6e00_Self_1d0;
struct Unk_239e3c0;
struct Unk_ed6e00_Self_f0_b0;
struct Unk_ed6e00_Self_f0_130;
struct Unk_ed6e00_Self_1d0 {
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
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 field_b8;
    u8 _b9[0x77];
    Unk_ed6e00_Self_f0_130* field_130;
    u8 _138[0x74];
    u8 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_1ac, 0x1ac);
struct Unk_ed6e00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e3c0* vf2(u64, u64);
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
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_ed6e00_Arg1* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_b0, 0xb0);
struct Unk_24ba5a8_Data_0_88;
struct Unk_ed6e00_Self_f0 {
    u64 _0[0x16];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed6e00_Self_f0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_130, 0x130);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed6e00_Self_f0_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_b0, field_48, 0x48);
struct Unk_ed6e00_Self_f0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_130, field_48, 0x48);

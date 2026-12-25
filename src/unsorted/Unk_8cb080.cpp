// Scope: common
// Hands object 0x71027d17f8+0x10 what object +0 keeps for a slot: a reference
// and the number that goes with it, or a reference alone. Placeholder types and
// names: rename once the classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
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
struct Unk_8cb080_Value {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_8cb080_Value, field_0, 0x0);
struct Unk_27d17f8_Data {
    void* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
Unk_239a418_Ref<void> Unk_7cced0(const Unk_7c2d80_Main*, u8, u16*);
Unk_239a418_Ref<void> Unk_7ca190(const Unk_7c2d80_Main*, u8);
bool Unk_7ccca0(u64, u8);
void Unk_13149a0(void*, u32, void*);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
void Unk_1313310(void*, u32, void*, u16, u8);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cb080
void Unk_8cb080(u8 a0, u8 a1) {
    if (a1 == 5) {
        return;
    }
    if (!Unk_7ccca0(reinterpret_cast<u64>(Unk_27d17f8.field_0), a1)) {
        return;
    }
    Unk_8cb080_Value l1;
    if (Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(Unk_27d17f8.field_0), a1)) {
        Unk_239a418_Ref<void> l0 =
            Unk_7cced0(static_cast<const Unk_7c2d80_Main*>(Unk_27d17f8.field_0), a1, &l1.field_0);
        Unk_1313310(Unk_27d17f8.field_10, a0, l0.m_ptr, l1.field_0, 0);
        return;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_7ca190(static_cast<const Unk_7c2d80_Main*>(Unk_27d17f8.field_0), a1);
    Unk_13149a0(Unk_27d17f8.field_10, a0, l0.m_ptr);
}

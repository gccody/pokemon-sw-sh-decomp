// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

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
struct Unk_13ea750_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_18, 0x18);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_58;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
void Unk_12ffe00(void*, void*, bool, u32);
u32 Unk_d63270();
bool Unk_767f20(void*, void*, u64, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013ea750
bool Unk_13ea750(void* a0, void* a1, void* a2) {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(p1.m_ptr->field_58));
    Unk_13ea750_Local70 l0;
    memset(l0.field_18, 0, 0x14);
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    Unk_12ffe00(&l0, p0, false, Unk_d63270());
    bool r0 = Unk_767f20(a0, &l0, reinterpret_cast<u64>(p2.m_ptr), a1, a2);
    return r0;
}

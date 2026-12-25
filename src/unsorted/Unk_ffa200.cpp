// Scope: common
#include <types.h>
struct Unk_240b460;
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
struct Unk_ffa200_Local28_0;
struct Unk_ffa200_Local28 {
    Unk_ffa200_Local28() {}
    Unk_ffa200_Local28(const Unk_ffa200_Local28&);
    Unk_ffa200_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ffa200_Local28, field_0, 0x0);
struct Unk_ffa200_Local28_0_10;
struct Unk_ffa200_Local28_0 {
    u64 _0[0x2];
    Unk_ffa200_Local28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ffa200_Local28_0, field_10, 0x10);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_ffa200_Local28_0_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffa200_Local28_0_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ffa200_Local28_0_10, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
Unk_ffa200_Local28 Unk_1052c20(Unk_240b460*);
u16 Unk_1345d20(u64, void*, u8, u32);
u8 Unk_6a0d40();
void Unk_1345f00(void*, u16);
extern void* Unk_27f0358;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ffa200
bool Unk_ffa200() {
    Unk_ffa200_Local28 l0 = Unk_1052c20(static_cast<Unk_240b460*>(Unk_27f0358));
    Unk_ffa200_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return false;
    }
    Unk_239a418_Ref<Unk_ffa200_Local28_0_10> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ffa200_Local28_0_10>&>(p0->field_10));
    if (p1.m_ptr == nullptr) {
        return false;
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_288> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>&>(Unk_24ba4e0->field_288));
    const bool second = Unk_6a0d40() == 2;
    u16 r0 = Unk_1345d20(reinterpret_cast<u64>(p2.m_ptr), p1.m_ptr->field_60, 3, second);
    bool v0;
    if (static_cast<u16>(~r0) != 0) {
        Unk_1345f00(p2.m_ptr, static_cast<u16>(r0));
        v0 = true;
    } else {
        v0 = false;
    }
    return v0;
}

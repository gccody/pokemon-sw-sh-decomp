// Scope: common
#include <types.h>
struct Unk_5cfaf0_Name;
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
struct Unk_239a660 {
    u32 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
};
struct Unk_27e0700_Data_0_148_0;
struct Unk_27e0700_Data_0 {
    u64 _0[0x29];
    Unk_27e0700_Data_0_148_0** field_148;
    Unk_27e0700_Data_0_148_0** field_150;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_150, 0x150);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_27e0700_Data_0_148_0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0_148_0, field_390, 0x390);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x618];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_668, 0x668);
extern Unk_27e0700_Data_0* Unk_27e0700;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d260f0
u32 Unk_d260f0() {
    Unk_27e0700_Data_0* p0 = Unk_27e0700;
    Unk_27e0700_Data_0_148_0* p2 = p0->field_150 - p0->field_148 == 0 ? nullptr : *p0->field_148;
    if (p2 == nullptr) {
        return 0;
    }
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    u64 l0;
    l0 = p2->field_390;
    Unk_239a660* p4 = p3.m_ptr->field_668;
    u32 v0;
    if (p4 != nullptr) {
        v0 = p4->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    } else {
        v0 = static_cast<u32>(-1);
    }
    return v0;
}

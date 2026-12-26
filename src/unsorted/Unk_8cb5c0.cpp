// Scope: common
#include <types.h>
struct Unk_1311c60;
struct Unk_23a0ed0;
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
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other)
        : m_ptr(reinterpret_cast<T*>(other.Unk_Release())) {}
    T* Unk_Release() {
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
struct Unk_27d17f8_Data_28_60;
struct Unk_27d17f8_Data_28 {
    u64 _0[0xc];
    Unk_27d17f8_Data_28_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28, field_60, 0x60);
struct Unk_27d17f8_Data {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x8];
    Unk_27d17f8_Data_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_28, 0x28);
struct Unk_27d17f8_Data_28_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28_60, field_48, 0x48);
struct Unk_8cb5c0_Arg2 {
    u32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8cb5c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cb5c0_Arg2, field_4, 0x4);
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cb5c0
void Unk_8cb5c0(void* a0, u16 a1, void* a2) {
    Unk_8cb5c0_Arg2* p2_ = static_cast<Unk_8cb5c0_Arg2*>(a2);
    u16 v0 = static_cast<u8>(p2_->field_0 - 1) + (p2_->field_4 > 1 ? 7 : 0) + a1;
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(
                   Unk_239a418_Ref<Unk_27d17f8_Data_28_60>(
                       reinterpret_cast<const Unk_239a418_Ref<Unk_27d17f8_Data_28_60>&>(
                           Unk_27d17f8.field_28->field_60))
                       .m_ptr),
               v0, reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

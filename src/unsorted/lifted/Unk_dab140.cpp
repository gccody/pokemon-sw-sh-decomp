// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_27d6158_Data_0_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0_98;
struct Unk_27d6158_Data_0 {
    u64 _0[0x13];
    Unk_27d6158_Data_0_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_98, 0x98);
struct Unk_dab140_Self {
    u64 _0[0x3b4];
    void* field_1da0;
    void* field_1da8;
};
PKMN_OFFSET_ASSERT(Unk_dab140_Self, field_1da0, 0x1da0);
PKMN_OFFSET_ASSERT(Unk_dab140_Self, field_1da8, 0x1da8);
struct Unk_27d6158_Data_0_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_98, field_48, 0x48);
void Unk_c61640(void*, void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100dab140
void Unk_dab140(void* a0, void* a1) {
    Unk_dab140_Self* self = static_cast<Unk_dab140_Self*>(a0);
    Unk_27d6158_Data_0_98* p0 = Unk_27d6158->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d6158_Data_0_98_48*>(&p0->field_48)->vf2();
    }
    void* p1 = self->field_1da0;
    if (p1 != nullptr) {
        Unk_c61640(p1, a1, Unk_ByValue(Unk_239a418_Ref<Unk_27d6158_Data_0_98>(p0)));
    }
    void* p2 = self->field_1da8;
    if (p2 != nullptr) {
        Unk_c61640(p2, a1, Unk_ByValue(Unk_239a418_Ref<Unk_27d6158_Data_0_98>(p0)));
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27d6158_Data_0_98_48*>(&p0->field_48)->vf3();
}

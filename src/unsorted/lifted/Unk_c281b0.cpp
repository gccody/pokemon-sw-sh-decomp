// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_239a418;
struct Unk_b4c060;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_c281b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c281b0_Self_90;
struct Unk_c281b0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x14];
    Unk_c281b0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c281b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c281b0_Self, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_c281b0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c281b0_Self_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
Unk_c281b0_Self_90* Unk_d25bd0();
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_b98390(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c281b0
void Unk_c281b0(void* a0) {
    Unk_c281b0_Self* self = static_cast<Unk_c281b0_Self*>(a0);
    Unk_c281b0_Self_90* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c281b0_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_c281b0_Self_90* p0 = self->field_90;
    self->field_90 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c281b0_Self_90_48*>(&p0->field_48)->vf3();
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    void* r1 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    }
    Unk_b98390(Unk_Temporary(Unk_239a418_Ref<void>(l0.m_ptr)),
               Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(self->field_90->vf2())), r1);
    self->field_78 = 0;
}

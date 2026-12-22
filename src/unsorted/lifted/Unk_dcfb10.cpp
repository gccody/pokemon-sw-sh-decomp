// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13e4b50_Cache;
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
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcfb10_Self {
    u32 field_0;
    u8 _4[0x14];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dcfb10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dcfb10_Self, field_18, 0x18);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
void Unk_dcfc30(void*);
bool Unk_13e52f0(Unk_13e4b50_Cache*);
Unk_239a418_Ref<void> Unk_13e4fc0(Unk_13e4b50_Cache*, u64);
void Unk_1308200(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100dcfb10
bool Unk_dcfb10(void* a0) {
    Unk_dcfb10_Self* self = static_cast<Unk_dcfb10_Self*>(a0);
    u32 v0 = self->field_0;
    if (v0 == 0) {
        Unk_dcfc30(self);
        ++self->field_0;
        return false;
    }
    if (v0 != 1) {
        return true;
    }
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p1 = p0->field_1e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf2();
    }
    if (Unk_13e52f0(reinterpret_cast<Unk_13e4b50_Cache*>(p1))) {
        Unk_239a418_Ref<void> l0 =
            Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(p1), self->field_18);
        Unk_1308200(l0.m_ptr);
        ++self->field_0;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    return false;
}

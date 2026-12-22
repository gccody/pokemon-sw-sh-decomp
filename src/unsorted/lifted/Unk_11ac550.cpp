// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_11365d0;
struct Unk_1139f10_Self;
struct Unk_241b640;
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
struct Unk_11ac550_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x64];
    u64 field_140;
    u64 field_148;
    u8 field_150[0x1c];
    u8 field_16c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11ac550_Self, field_16c, 0x16c);
struct Unk_1f07ae0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07ae0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07ae0_Data, field_8, 0x8);
struct Unk_11ac550_Local18_0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ac550_Local18_0, field_b0, 0xb0);
Unk_239a418_Ref<Unk_11ac550_Local18_0> Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void* Unk_11365d0_getField450Ptr(Unk_11365d0*);
extern Unk_1f07ae0_Data Unk_1f07ae0;

// 0x71011ac550
void Unk_11ac550(void* a0) {
    Unk_11ac550_Self* self = static_cast<Unk_11ac550_Self*>(a0);
    Unk_239a418_Ref<Unk_11ac550_Local18_0> l0 = Unk_1136fc0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_11ac550_Local18_0* p0 = l0.m_ptr;
    Unk_1f07ae0_Data* p1 =
        p0 == nullptr ? &Unk_1f07ae0 : reinterpret_cast<Unk_1f07ae0_Data*>(p0->field_b0);
    self->field_b8 = p1->field_8;
    u64 v0 = p1->field_0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    memset(self->field_150, 0, 0x11);
    self->field_d8 = 0;
    self->field_148 = 0;
    self->field_b0 = v0;
    self->field_140 = 0;
    memset(self->field_16c, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x164) = 0;
    Unk_116f1d0(Unk_11365d0_getField450Ptr(
                    static_cast<Unk_11365d0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)))),
                0xd);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_eb76a0;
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
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7640(const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1459340_Self {
    u64 _0[0x2];
    void* field_10;
    Unk_23f6118* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    Unk_239a418* field_38;
    u8 _40[0x4];
    u32 field_44;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1459340_Self, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_eb76a0_call(const Unk_eb76a0*);
u16 Unk_1459e00(void*, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern const u64 Unk_1f356d8[] __attribute__((visibility("hidden")));

// 0x7101459340
void Unk_1459340(void* a0, u32 a1) {
    Unk_1459340_Self* self = static_cast<Unk_1459340_Self*>(a0);
    Unk_eb76a0_call(reinterpret_cast<const Unk_eb76a0*>(self->field_18));
    u64 l0;
    l0 = Unk_1f356d8[static_cast<s32>(a1)];
    if (a1 != 2) {
        return;
    }
    u32 v0 = self->field_44;
    u32 v1 = self->field_48;
    u16 r0 = Unk_1459e00(self->field_10, v0);
    if (r0 == 0) {
        return;
    }
    u32 v2 = r0;
    Unk_1315b90(self->field_28, 0, v1 + 1, 3, 0, 1);
    Unk_1315b90(self->field_28, 1, v2, 3, 0, 1);
    Unk_67d450(static_cast<Unk_239a418*>(self->field_20), &l0,
               static_cast<Unk_239a418*>(self->field_30));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_28), self->field_38,
                     *reinterpret_cast<Unk_239a418*>(self->field_30));
    self->field_18->Unk_eb7640(Unk_239a418_Ref<Unk_239a418>(self->field_38));
}

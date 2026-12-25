// Scope: common
#include <types.h>
#include "unsorted/Unk_13ca950.h"
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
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
struct Unk_dd2f50_Local48_0;
struct Unk_New {
    Unk_dd2f50_Local48_0* Unk_dd3530(void*);
};
struct Unk_dd2f50_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2f50_Local48_0_70;
struct Unk_dd2f50_Local48_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_dd2f50_Local48_0_70* field_70;
    u8 _78[0x6c];
    u32 field_e4;
    u32 field_e8;
    u32 field_ec;
    u32 field_f0;
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u32 field_104;
    u32 field_108;
    u8 _10c[0x4];
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0, field_110, 0x110);
struct Unk_dd2f50_Local48_0_70 {
    u64 _0[0x3f];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Local48_0_70, field_208, 0x208);
struct Unk_dd2f50_Self {
    u32 _0[0x11d];
    u32 field_474;
    u32 field_478;
    u32 field_47c;
    u32 field_480;
    u32 field_484;
    u32 field_488;
    u32 field_48c;
    u32 field_490;
    u8 _494[0x2c];
    u32 field_4c0;
    u32 field_4c4;
};
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_474, 0x474);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_484, 0x484);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_48c, 0x48c);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_dd2f50_Self, field_4c4, 0x4c4);
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_dd2f50_S0 {
    u64 _0[0x1];
};
Unk_dd2f50_Local48_0_70* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
extern void* Unk_27d6158;

inline Unk_dd2f50_Local48_0* Unk_dd2f50_Add(Unk_dd2f50_Local48_0_70* owner) {
    void* allocator = owner->field_1f8;
    if (allocator == nullptr)
        return nullptr;
    Unk_New maker;
    Unk_dd2f50_Local48_0* r1 = maker.Unk_dd3530(allocator);
    if (r1 != nullptr)
        reinterpret_cast<Unk_dd2f50_Local48_0_48*>(&r1->field_48)->vf2();
    r1->field_70 = owner;
    r1->vf7();
    void* begin = owner->field_208;
    Unk_13ca950_Insert(&owner->field_208, begin,
                       Unk_ByValue(Unk_239a418_Ref<Unk_dd2f50_Local48_0>(r1)));
    reinterpret_cast<Unk_dd2f50_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}

// 0x7100dd2f50
void Unk_dd2f50(void* a0, bool a1) {
    Unk_dd2f50_Self* self = static_cast<Unk_dd2f50_Self*>(a0);
    bool v0 = a1;
    Unk_dd2f50_S0 l0;
    Unk_dd2f50_Local48_0_70* r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                                             *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    Unk_dd2f50_Local48_0* p2 = Unk_dd2f50_Add(r0);
    p2->field_e4 = self->field_478;
    p2->field_e8 = self->field_47c;
    p2->field_ec = self->field_480;
    p2->field_f8 = self->field_484;
    p2->field_fc = self->field_488;
    p2->field_f4 = self->field_474;
    p2->field_f0 = self->field_48c;
    p2->field_100 = self->field_4c0;
    p2->field_104 = self->field_4c4;
    p2->field_108 = self->field_490;
    p2->field_110 = v0;
}

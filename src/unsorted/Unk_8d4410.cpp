// Scope: common
#include <types.h>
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
struct Unk_8d4410_Local28__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4410_Self_60;
struct Unk_8d4410_Self_5d0;
struct Unk_8d4410_Self {
    u64 _0[0xc];
    Unk_8d4410_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x4d0];
    Unk_8d4410_Self_5d0* field_5d0;
    u8 field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_8d4410_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self, field_5d8, 0x5d8);
struct Unk_8d4410_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_60, field_b0, 0xb0);
struct Unk_239a418;
struct Unk_8d4410_Local28__0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d4410_Local28__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_8d4410_Self_5d0 {
    u32 _0[0x21];
    u8 field_84;
    u8 field_85;
    u8 field_86;
    u8 field_87;
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_87, 0x87);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8d4410_Self_5d0, field_89, 0x89);
Unk_239a418_Ref<Unk_8d4410_Local28__0> Unk_e7eb10(u64, u32);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_8d4610(void*, u8);

// 0x71008d4410
void Unk_8d4410(void* a0) {
    Unk_8d4410_Self* self = static_cast<Unk_8d4410_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> p0(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    auto& panel = self->field_100;
    u64 l1;
    l1 = 0x10e1f69c6aac5f98;
    Unk_8f19b0(panel, l1, Unk_239a418_Ref<Unk_239a418>(p0.m_ptr), 0xd05ad0a60ef8803d, 0xa);
    Unk_8d4410_Self_5d0* p1 = self->field_5d0;
    u8 v0;
    if (p1->field_84 != 0xff) {
        if (p1->field_85 != 0xff) {
            if (p1->field_86 != 0xff) {
                if (p1->field_87 != 0xff) {
                    if (p1->field_88 != 0xff) {
                        v0 = p1->field_89 != 0xff ? 6 : 5;
                    } else {
                        v0 = 4;
                    }
                } else {
                    v0 = 3;
                }
            } else {
                v0 = 2;
            }
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    Unk_8d4610(self, v0);
    l1 = 0x10e1f99c6aac64b1;
    Unk_8f19b0(self->field_100, l1, Unk_239a418_Ref<Unk_239a418>(p0.m_ptr), 0xbc64178b267b5732,
               0xa);
    self->field_5d8 = 1;
}

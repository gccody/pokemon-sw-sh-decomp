// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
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
struct Unk_242be70 {
    void Unk_12adf40(bool);
    u64 _0[0x107];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_242be70, field_838, 0x838);
struct Unk_12acba0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x180];
    Unk_242be70* field_190;
    u8 _198[0x1c];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12acba0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12acba0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12acba0_Self, field_1b4, 0x1b4);
struct Unk_24ba4e0_Data_0_220;
struct Unk_2432938;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x40];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_12a4650_Result {
    u64 _0[0xe1];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);
struct Unk_2432938 {
    bool Unk_1373cb0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
u8* Unk_13736e0(Unk_13736e0_Owner*, s32);
u32 Unk_1350ab0(void*, void*, bool);
bool Unk_12995d0(u64, u32, void*);
Unk_12a4650_Result* Unk_12a4650(void*);
void Unk_1299900(void*, u32, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012acba0
void Unk_12acba0(void* a0) {
    Unk_12acba0_Self* self = static_cast<Unk_12acba0_Self*>(a0);
    Unk_239a418_Ref<Unk_2432938> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432938>&>(Unk_24ba4e0->field_268));
    u8* r0 =
        Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr), self->field_190->field_838);
    self->field_190->Unk_12adf40(false);
    u8 v0 = *r0;
    if (v0 != 3) {
        if (v0 == 1) {
            Unk_239a418_Ref<Unk_2432938> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_2432938>&>(Unk_24ba4e0->field_268));
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p2(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(
                    Unk_24ba4e0->field_220));
            if (p1.m_ptr->Unk_1373cb0()) {
                if (Unk_1350ab0(p2.m_ptr, self->field_8, false) != 0) {
                    self->field_1b4 = 7;
                } else {
                    self->field_1b4 = 0x13;
                }
            } else {
                self->field_1b4 = 0x15;
            }
        } else {
            if (v0 == 2) {
                self->field_1b4 = 0x10;
                return;
            }
        }
        if (p0.m_ptr == nullptr) {
            return;
        }
    } else {
        if (Unk_12995d0(reinterpret_cast<u64>(Unk_12a4650(self)->field_708),
                        self->field_190->field_838, self->field_8)) {
            Unk_1299900(Unk_12a4650(self)->field_708, self->field_190->field_838,
                        reinterpret_cast<u64>(self->field_8));
            self->field_1b4 = 0xd;
            if (p0.m_ptr == nullptr) {
                return;
            }
        } else {
            self->field_1b4 = 0x14;
            if (p0.m_ptr == nullptr) {
                return;
            }
        }
    }
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_9356c0_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9356c0_Self_780_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9356c0_Self_650 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_9356c0_Self_650, field_58, 0x58);
struct Unk_9356c0_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_9356c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9356c0_Arg1, field_4, 0x4);
struct Unk_9356c0_Self_770;
struct Unk_9356c0_Self_780;
struct Unk_9356c0_Self {
    u64 _0[0x20];
    u8 field_100[0x4f0];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u8 _608[0x8];
    void* field_610;
    u32 field_618;
    u8 _61c[0x34];
    Unk_9356c0_Self_650* field_650;
    u8 _658[0x118];
    Unk_9356c0_Self_770* field_770;
    void* field_778;
    Unk_9356c0_Self_780* field_780;
};
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_9356c0_Self, field_780, 0x780);
struct Unk_9356c0_S2 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0xc];
};
PKMN_OFFSET_ASSERT(Unk_9356c0_S2, field_18, 0x18);
struct Unk_9356c0_Self_770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9356c0_Self_770, field_48, 0x48);
struct Unk_9356c0_Self_780 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9356c0_Self_780, field_48, 0x48);
struct Unk_8ed370_Result {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_8ed370_Result, field_40, 0x40);
struct Unk_9356c0_S0 {
    u64 _0[0x10];
};
struct Unk_9356c0_S1 {
    u64 _0[0x10];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
Unk_8ed370_Result* Unk_8ed370(void*, u32);
void Unk_923fb0(void*, u64, Unk_239a418_Ref<Unk_239a418>, void*, u32, u32);
extern u8 Unk_1f1b510 __attribute__((visibility("hidden")));

// 0x71009356c0
void Unk_9356c0(void* a0, void* a1) {
    Unk_9356c0_Self* self = static_cast<Unk_9356c0_Self*>(a0);
    Unk_9356c0_Arg1* p1_ = static_cast<Unk_9356c0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    void* p0 = self->field_100;
    if (v0 != 3) {
        if (v0 == 1) {
            if (self->field_5f8 != 0) {
                Unk_9356c0_S0 l0;
                {
                    memset(&l0, 0, 0x80);
                    snprintf(reinterpret_cast<char*>(&l0), 0x7f, "TOKUSEIINFO_%03u", p1_->field_4);
                    Unk_8f19b0(p0, *reinterpret_cast<u64*>(&Unk_1f1b510),
                               Unk_239a418_Ref<Unk_239a418>(
                                   reinterpret_cast<Unk_239a418*>(self->field_780)),
                               Unk_Hash(reinterpret_cast<const char*>(&l0)), 0xa);
                }
            }
        } else {
            if (v0 != 2) {
                return;
            }
            if (self->field_600 != 0) {
                Unk_9356c0_S1 l2;
                memset(&l2, 0, 0x80);
                u32 v1 = p1_->field_4;
                snprintf(reinterpret_cast<char*>(&l2), 0x7f,
                         v1 < 0x3e8 ? "ITEMINFO_%03u" : "ITEMINFO_%4u", v1);
                Unk_8f19b0(
                    p0, *reinterpret_cast<u64*>(&Unk_1f1b510),
                    Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(self->field_778)),
                    Unk_Hash(reinterpret_cast<const char*>(&l2)), 0xa);
            }
        }
    } else {
        void* p2 = self->field_610;
        u32 v2 = self->field_618;
        u64 v3 = self->field_5f0;
        Unk_8ed370_Result* r0 = Unk_8ed370(p2, v2);
        if (v3 != 0) {
            u32 v4 = p1_->field_4;
            void* p3 = r0->field_40;
            Unk_923fb0(
                p0, reinterpret_cast<u64>(&Unk_1f1b510),
                Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(self->field_770)),
                &reinterpret_cast<Unk_9356c0_S2*>(reinterpret_cast<u8*>(p3) + 0x8)[v4], 0,
                reinterpret_cast<Unk_9356c0_S2*>(reinterpret_cast<u8*>(p3) + 0x8)[v4].field_18);
        }
    }
    Unk_9356c0_Self_650* p6 = self->field_650;
    if (p6 == nullptr) {
        return;
    }
    p6->field_58 |= 1;
}

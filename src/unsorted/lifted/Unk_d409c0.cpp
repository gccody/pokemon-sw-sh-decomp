// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_d409c0_Self_358;
struct Unk_d409c0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x338];
    u8 field_348[0x10];
    Unk_d409c0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_d409c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d409c0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_d409c0_Self, field_358, 0x358);
struct Unk_d409c0_Self_358_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d409c0_Self_358_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d409c0_Self_358_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d409c0_Self_358_80, field_54, 0x54);
struct Unk_d409c0_Self_358 {
    u64 _0[0x10];
    Unk_d409c0_Self_358_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d409c0_Self_358, field_80, 0x80);
struct Unk_d409c0_S0 {
    u32 _0[0x1];
};
struct Unk_d496c0_Self_0 {
    u32 _0[0x1fb];
    u32 field_7ec;
};
PKMN_OFFSET_ASSERT(Unk_d496c0_Self_0, field_7ec, 0x7ec);
struct Unk_d496c0_Self {
    Unk_d496c0_Self_0* field_0;
    void** field_8;
    u64* field_10;
    u64* field_18;
    f32* field_20;
};
PKMN_OFFSET_ASSERT(Unk_d496c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d496c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d496c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d496c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d496c0_Self, field_20, 0x20);
struct Unk_d496c0_S0 {
    u64 _0[0x10];
};
Unk_d409c0_Self_358* Unk_d0c5d0(void*, void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_c73370(void*, void*, f32);
void Unk_c74370(void*, u32);
u32 Unk_ce0440(u64, void*);
u64 Unk_ce0570(void*, void*, u32, u32, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x7100d409c0
bool Unk_d409c0(void* a0, void* a1, u32 a2, f32 a3) {
    Unk_d409c0_Self* self = static_cast<Unk_d409c0_Self*>(a0);
    Unk_d409c0_Self_358* p0 = self->field_358;
    Unk_d409c0_Self_358* p1;
    if (p0 == nullptr) {
        u32 l0;
        l0 = static_cast<u32>(-1);
        Unk_d409c0_S0 l1;
        Unk_d409c0_Self_358* r0 = Unk_d0c5d0(&l1, self->field_8, self->field_348, &l0);
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_d409c0_Self_358>(r0)));
        self->field_358 = r0;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_c73370(p1, a1, a3);
    Unk_c74370(self->field_358, a2);
    Unk_d409c0_Self_358_80* p2 = self->field_358->field_80;
    if (p2 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_d409c0_Self_358_80_48*>(&p2->field_48)->vf2();
    u32 v0 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0;
    reinterpret_cast<Unk_d409c0_Self_358_80_48*>(&p2->field_48)->vf3();
    return v0 != 0;
}

// 0x7100d496c0
void Unk_d496c0(void* a0, void* a1) {
    Unk_d496c0_Self* self = static_cast<Unk_d496c0_Self*>(a0);
    Unk_d496c0_Self_0* p0 = self->field_0;
    if (Unk_ce0440(reinterpret_cast<u64>(*self->field_8), a1) != 3 && !(*self->field_20 >= 1.6f)) {
        return;
    }
    u64 r0 = Unk_ce0570(*self->field_8, a1, 0, p0->field_7ec, 0);
    Unk_d496c0_S0 l0;
    if (r0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x80,
                 "bin/field/effect/particle/ef_chara_running/%s.ptcl",
                 reinterpret_cast<const char*>(r0));
        u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        *self->field_10 = v0;
    }
    u64 r1 = Unk_ce0570(*self->field_8, a1, 0, p0->field_7ec, 1);
    if (r1 == 0) {
        return;
    }
    snprintf(reinterpret_cast<char*>(&l0), 0x80,
             "bin/field/effect/particle/ef_chara_running/%s.ptcl",
             reinterpret_cast<const char*>(r1));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    *self->field_18 = v1;
}

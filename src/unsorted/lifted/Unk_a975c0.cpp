// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_ab2040;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_a975c0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x48];
    u32 field_618;
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_a975c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a975c0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a975c0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a975c0_Self, field_61c, 0x61c);
struct Unk_23c81e8 {
    bool Unk_a99ce0();
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x20];
    void* field_5f0;
    u8 _5f8[0x20];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aa2ca0_Self {
    u64 _0[0xbe];
    void* field_5f0;
    u8 _5f8[0x1c];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_aa2ca0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa2ca0_Self, field_614, 0x614);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
void Unk_a952d0(void*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9d070(void*, void*);
bool Unk_ab1840(void*);
void Unk_a959b0(void*, bool);
void Unk_a99de0(void*, bool);
u32 Unk_1353ec0(u64, u32);
void Unk_ab2a90(void*, u32, u32, bool);
void Unk_1354050(u64, u32, u32);
void Unk_ab2040_call(Unk_ab2040*, u32);
void Unk_ab18f0(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a975c0
void Unk_a975c0(void* a0) {
    Unk_a975c0_Self* self = static_cast<Unk_a975c0_Self*>(a0);
    u32 v0 = self->field_5cc;
    s32 v1;
    switch (v0) {
        case 1: {
            v1 = 2;
            break;
        }
        default: {
            v1 = self->field_618 != 1 ? 3 : 2;
            break;
        }
        case 2:
        case 3:
            return;
    }
    self->field_61c = static_cast<s32>(self->field_61c + 1) % v1;
    Unk_a952d0(self);
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v2 = self->field_5cc;
    switch (v2) {
        case 0:
            Unk_a9bd60(self, &l0);
            break;
        case 2:
            Unk_a9cb40(self, &l0);
            break;
        case 1:
            Unk_a9c4c0(self, &l0);
            break;
        default:
            Unk_a9d070(self, &l0);
            break;
    }
}

// 0x7100a99ce0
bool Unk_23c81e8::Unk_a99ce0() {
    if (!Unk_ab1840(field_5f0)) {
        return false;
    }
    field_620 = 1;
    if (field_5cc == 0) {
        Unk_a959b0(this, false);
    }
    if (field_618 == 2) {
        Unk_a99de0(this, false);
    }
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel")));
    u32 v0 = field_5cc;
    switch (v0) {
        case 0:
            Unk_a9bd60(this, &l0);
            return true;
        case 2:
            Unk_a9cb40(this, &l0);
            return true;
        case 1:
            Unk_a9c4c0(this, &l0);
            return true;
        default:
            Unk_a9d070(this, &l0);
            return true;
    }
}

// 0x7100aa2ca0
void Unk_aa2ca0(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_aa2ca0_Self* self = static_cast<Unk_aa2ca0_Self*>(a0);
    if (a2 > 5) {
        return;
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(Unk_24ba4e0->field_228));
    u32 v0 = a1 - 1;
    bool v2;
    if (self->field_614 == a1) {
        u32 v1 = Unk_1353ec0(reinterpret_cast<u64>(p1.m_ptr), v0) - 1;
        Unk_ab2a90(self->field_5f0, 1, a2, false);
        Unk_1354050(reinterpret_cast<u64>(p1.m_ptr), v0, a2);
        if (v1 > a2) {
            Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), a2);
            if (a3) {
                v2 = false;
                Unk_ab18f0(self->field_5f0, v2);
            }
            return;
        }
    } else {
        Unk_1354050(reinterpret_cast<u64>(p1.m_ptr), v0, a2);
    }
    if (a3) {
        v2 = true;
        Unk_ab18f0(self->field_5f0, v2);
    }
}

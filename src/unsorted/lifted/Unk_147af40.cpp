// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1459ac0;
struct Unk_14bf750;
struct Unk_14cc490;
struct Unk_14cc8d0;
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
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_147af40_Local208 {
    u64 _0[0x3a];
};
struct Unk_147af40_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    void* field_70;
    Unk_243d5a8_78* field_78;
    u8 _80[0x10];
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u8 _9c[0x1cc];
    u8 field_268[0x1d0];
    void* field_438;
};
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_147af40_Self, field_438, 0x438);
struct Unk_147cba0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_147cba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147cba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147cba0_Self, field_88, 0x88);
struct Unk_147cfe0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_147cfe0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147cfe0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147cfe0_Self, field_88, 0x88);
struct Unk_147d440_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_147d440_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147d440_Self, field_80, 0x80);
struct Unk_147e110_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_147e110_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147e110_Self, field_80, 0x80);
struct Unk_14807d0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_14807d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14807d0_Self, field_80, 0x80);
struct Unk_1481050_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1481050_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1481050_Self, field_80, 0x80);
struct Unk_1481430_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1481430_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1481430_Self, field_80, 0x80);
struct Unk_1481810_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1481810_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1481810_Self, field_80, 0x80);
u16 Unk_1459e00(void*, u32);
void Unk_14cc490_call(const Unk_14cc490*, u64);
void Unk_14cc8d0_call(const Unk_14cc8d0*);
extern "C" void* memset(void*, int, unsigned long);
Unk_147af40_Local208 Unk_1459ac0_call(const Unk_1459ac0*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14bfbb0(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
bool Unk_eb6530(void*);

// 0x710147af40
void Unk_147af40(void* a0) {
    Unk_147af40_Self* self = static_cast<Unk_147af40_Self*>(a0);
    if (Unk_1459e00(self->field_78, self->field_90) == 0) {
        return;
    }
    u64 r0 = self->field_78->Unk_1459e50(self->field_90, self->field_94);
    u64 l0;
    l0 = r0;
    u32 v0;
    if (static_cast<u32>(r0) != 0) {
        Unk_14cc490_call(static_cast<const Unk_14cc490*>(self->field_70),
                         static_cast<u16>(r0 >> 0x20));
        Unk_14cc8d0_call(static_cast<const Unk_14cc8d0*>(self->field_70));
        memset(self->field_268, 0, 0x1c8);
        v0 = 3;
    } else {
        Unk_147af40_Local208 l1 =
            Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(self->field_78), &l0);
        memcpy(self->field_268, reinterpret_cast<const void*>(&l1), 0x1c4);
        Unk_14cc8d0_call(static_cast<const Unk_14cc8d0*>(self->field_70));
        void* p0 = self->field_60;
        {
            Unk_239a418_Ref<void> l2((self->field_438));
            Unk_14bfbb0(p0, &l2);
        }
        Unk_14bf750_call(static_cast<const Unk_14bf750*>(self->field_60), 1, self->field_268);
        v0 = 2;
    }
    self->field_98 = v0;
}

// 0x710147cba0
bool Unk_147cba0(void* a0) {
    Unk_147cba0_Self* self = static_cast<Unk_147cba0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_80);
    s32 v0 = r0 | Unk_eb6530(self->field_78);
    return !((v0 | Unk_eb6530(self->field_88)) != 0);
}

// 0x710147cfe0
bool Unk_147cfe0(void* a0) {
    Unk_147cfe0_Self* self = static_cast<Unk_147cfe0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_80);
    s32 v0 = r0 | Unk_eb6530(self->field_78);
    return !((v0 | Unk_eb6530(self->field_88)) != 0);
}

// 0x710147d440
bool Unk_147d440(void* a0) {
    Unk_147d440_Self* self = static_cast<Unk_147d440_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x710147e110
bool Unk_147e110(void* a0) {
    Unk_147e110_Self* self = static_cast<Unk_147e110_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x71014807d0
bool Unk_14807d0(void* a0) {
    Unk_14807d0_Self* self = static_cast<Unk_14807d0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x7101481050
bool Unk_1481050(void* a0) {
    Unk_1481050_Self* self = static_cast<Unk_1481050_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x7101481430
bool Unk_1481430(void* a0) {
    Unk_1481430_Self* self = static_cast<Unk_1481430_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x7101481810
bool Unk_1481810(void* a0) {
    Unk_1481810_Self* self = static_cast<Unk_1481810_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

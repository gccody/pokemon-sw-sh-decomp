// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_eb8ea0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7af770_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7af770_Self_68;
struct Unk_7af770_Self {
    u64 _0[0xd];
    Unk_7af770_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    void* field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_98, 0x98);
struct Unk_7af770_Self_68_60_48;
struct Unk_7af770_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7af770_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60, field_48, 0x48);
struct Unk_7af770_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7af770_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60_48, field_1c, 0x1c);
struct Unk_7af770_Self_68 {
    u64 _0[0xc];
    Unk_7af770_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_7b6fd0_Self_68;
struct Unk_7b6fd0_Self {
    u64 _0[0xd];
    Unk_7b6fd0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_94, 0x94);
struct Unk_7b6fd0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b6fd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7b6fd0_Self_68 {
    u64 _0[0xc];
    Unk_7b6fd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self_68, field_60, 0x60);
struct Unk_7b6fd0_S1 {
    u64 _0[0x2];
    Unk_7b6fd0_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_S1, field_1c, 0x1c);
struct Unk_7b6fd0_S0 {
    u64 _0[0x13];
    Unk_7b6fd0_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_S0, field_98, 0x98);
bool Unk_eb8c60(u64);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_7af8d0(void*);
void Unk_7a33c0(void*);
void Unk_7a7ac0(void*, u64, u32);
void Unk_eb8a30(void*, u32);
Unk_239a418_Ref<void> Unk_7a79d0(u64, u32);
void Unk_14d5750(void*);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_12fec50(u32, u32, u32, bool);
u16 Unk_762940_call(const Unk_762940*);

// 0x71007af770
void Unk_7af770(void* a0) {
    Unk_7af770_Self* self = static_cast<Unk_7af770_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    Unk_7af770_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7af770_Self_68_60_48* p3 = p0->field_48;
    void* r2 = p3->field_10->vf10(p3->field_1c);
    if (self->field_98) {
        if (static_cast<bool>(Unk_762d70_call(static_cast<const Unk_762d70*>(r2)))) {
            if (Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_90)) == 0) {
                Unk_7af8d0(self);
                Unk_7a33c0(self->field_88);
                Unk_7af770_Self_68* p4 = self->field_68;
                void* p6;
                if (p4 != nullptr) {
                    Unk_7af770_Self_68_60* p5 = p4->field_60;
                    if (p5 != nullptr) {
                        Unk_239a418_Type* r3 = p5->vf0();
                        Unk_239a418_Type* r4 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(r3, r4)) {
                            p6 = nullptr;
                        } else {
                            p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
                        }
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                Unk_7a7ac0(p6, 0xcf39eaca23489b63, 0);
                self->field_98 = false;
                return;
            }
            Unk_eb8a30(self->field_90, 1);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
            return;
        }
        Unk_7af8d0(self);
    }
    Unk_7a33c0(self->field_88);
    Unk_eb8a30(self->field_90, 1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
}

// 0x71007b6fd0
void Unk_7b6fd0(void* a0) {
    Unk_7b6fd0_Self* self = static_cast<Unk_7b6fd0_Self*>(a0);
    u32 v0 = self->field_90;
    self->field_90 = v0 + 1;
    if (v0 == 0x1c) {
        Unk_7a33c0(self->field_80);
        return;
    }
    if (v0 != 0x3b) {
        return;
    }
    Unk_7b6fd0_Self_68* p0 = self->field_68;
    self->field_90 = 0;
    Unk_7b6fd0_S0* p2;
    if (p0 != nullptr) {
        Unk_7b6fd0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23a8358::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_7b6fd0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_239a418_Ref<void> l0 = Unk_7a79d0(reinterpret_cast<u64>(p2), 4);
    void* p3 = l0.m_ptr;
    if (p3 != nullptr) {
        Unk_14d5750(p3);
    }
    Unk_7b6fd0_S1* p4 = p2->field_98;
    void* r0 = p4->field_10->vf10(p4->field_1c);
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(r0));
    self->field_94 = Unk_12fec50(r1, Unk_762940_call(static_cast<const Unk_762940*>(r0)), 0, 0);
    self->field_78 = 5;
}

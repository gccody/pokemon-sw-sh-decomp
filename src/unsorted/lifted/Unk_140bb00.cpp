// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_140bb00_Self_1e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, u32);
};
struct Unk_140bb00_Self_1c0;
struct Unk_140bb00_Self {
    u64 _0[0x2f];
    s32* field_178;
    s32 field_180;
    s32 field_184;
    u8 field_188;
    u8 field_189;
    u8 _18a[0x36];
    Unk_140bb00_Self_1c0* field_1c0;
    u8 _1c8[0x18];
    Unk_140bb00_Self_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_189, 0x189);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self, field_1e0, 0x1e0);
struct Unk_140bb00_Self_1c0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_140bb00_Self_1c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_140bb00_Self_1c0, field_8, 0x8);
struct Unk_140bb00_Local58 {
    u64 field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_140bb00_Local58, field_0, 0x0);
struct Unk_140bb00_S0 {
    Unk_140bb00_S0* field_0;
    u64 field_8;
    u64 field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_140bb00_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_140bb00_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_140bb00_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_140bb00_S0, field_18, 0x18);
struct Unk_140e350_Self_2c8;
struct Unk_New {
    Unk_140e350_Self_2c8* Unk_140efa0(void*, void*);
};
struct Unk_140e350_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140e350_Self {
    u64 _0[0x59];
    Unk_140e350_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_140e350_Self, field_2c8, 0x2c8);
struct Unk_140e350_Local30_0;
struct Unk_140e350_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_140e350_Local30_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140e350_Self_2c8, field_48, 0x48);
struct Unk_140e350_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_140e350_Local30_0 {
    u64 _0[0xc];
    Unk_140e350_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_140e350_Local30_0, field_60, 0x60);
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_140b6d0(void*, u64);
void* Unk_e7c160(void*);

// 0x710140bb00
void Unk_140bb00(void* a0) {
    Unk_140bb00_Self* self = static_cast<Unk_140bb00_Self*>(a0);
    Unk_140bb00_Local58 l0;
    s32* p0;
    s32 v0;
    s32 v1;
    s32* p1;
    s32 v2;
    Unk_140bb00_Self_1e0* p2;
    s32* p3;
    Unk_140bb00_Self_1c0* p4;
    u64 v3;
    u64 v4;
    u64 v5;
    Unk_140bb00_S0* p5;
    Unk_140bb00_S0* p6;
    Unk_140bb00_S0* p7;
    Unk_140bb00_S0* p8;
    Unk_140bb00_S0* p9;
    Unk_140bb00_S0* p10;
    Unk_140bb00_S0* p11;
    s32* p12;
    s32* p13;
    s32* p14;
    s32 v6;
    if (self->field_188 != 0) {
        return;
    }
    if (self->field_189 == 0) {
        p0 = self->field_178;
        v0 = self->field_180;
        v1 = v0;
        p1 = p0;
        for (;;) {
            v2 = *p1;
            if (v2 == v1) {
                Unk_140b6d0(self, reinterpret_cast<u64>(&l0));
                p2 = self->field_1e0;
                p3 = self->field_178;
                p2->vf2(self, &l0, 0);
                p4 = self->field_1c0;
                v3 = p4->field_8;
                v4 = l0.field_0;
                if ((v3 - 1 & v3) != 0) {
                    if (v4 < v3) {
                        v5 = v4;
                        goto label0;
                    }
                    v5 = v4 - v4 / v3 * v3;
                label0:;
                    p5 = reinterpret_cast<Unk_140bb00_S0*>(static_cast<u64*>(p4->field_0)[v5]);
                    p6 = p5;
                    do {
                        p7 = p6->field_0;
                        p6 = p7;
                    } while (p6->field_8 != v4 || p6->field_10 != v4);
                    p8 = p6;
                } else {
                    p9 = reinterpret_cast<Unk_140bb00_S0*>(
                        static_cast<u64*>(p4->field_0)[v3 - 1 & v4]);
                    p10 = p9;
                    do {
                        p11 = p10->field_0;
                        p10 = p11;
                    } while (p10->field_8 != v4 || p10->field_10 != v4);
                    p8 = p10;
                }
                p12 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p3) + p8->field_18);
                p13 = self->field_178;
                if (p13 < p12) {
                    self->field_178 = p12;
                    p14 = p12;
                } else {
                    p14 = p13;
                }
            } else {
                p14 = p1;
            }
            if (v2 == -1) {
                break;
            }
            if (v2 != *&self->field_180 || self->field_189 != 0) {
            label1:;
                v6 = self->field_180;
                if (v6 >= self->field_184) {
                    self->field_188 = 1;
                }
                *&self->field_180 = v6 + 1;
                return;
            }
            v1 = v2;
            p1 = p14;
        }
        self->field_189 = 1;
    }
    goto label1;
}

// 0x710140e350
u64 Unk_140e350(void* a0) {
    Unk_140e350_Self* self = static_cast<Unk_140e350_Self*>(a0);
    Unk_140e350_Self_2c8* r0 = Unk_New().Unk_140efa0(
        Unk_e7c160(self), Unk_Temporary(static_cast<Unk_140e350_Self*>(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_140e350_Self_2c8_48*>(&r0->field_48)->vf2();
    }
    Unk_140e350_Self_2c8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_140e350_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r0;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_140e350_Local30_0> l0 = r0->vf2();
        Unk_140e350_Local30_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_140e350_Local30_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            Unk_239a418_Type* r2 = Unk_24384b0::Unk_GetType();
            if (r1 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p2) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}

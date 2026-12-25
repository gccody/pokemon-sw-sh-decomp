// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_12f6d30_Return {
    u64 field_0;
    u64 field_8;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_b871f0_Self_140;
struct Unk_b871f0_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u64);
    u8 _8[0x60];
    u64 field_68;
    void* field_70;
    u8 _78[0x4];
    u8 field_7c;
    u8 field_7d;
    u8 _7e[0x12];
    s32 field_90;
    u32 field_94;
    u8 _98[0x48];
    void* field_e0;
    u8 _e8[0x58];
    Unk_b871f0_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b871f0_Self, field_140, 0x140);
struct Unk_b871f0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_23d08c0 {
    Unk_23d08c0() {}
    Unk_23d08c0(const Unk_23d08c0&);
};
struct Unk_b87a10_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 field_a8[0x4];
    u16 field_ac;
    u8 _ae[0x2];
    u32 field_b0;
    u8 _b4[0x8];
    u32 field_bc;
    u8 _c0[0x8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_b87a10_Self, field_c8, 0xc8);
struct Unk_b87a10_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b87a10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b87a10_Arg1, field_8, 0x8);
struct Unk_b92d40_Local68_0;
struct Unk_b92d40_Local68 {
    Unk_b92d40_Local68() {}
    Unk_b92d40_Local68(const Unk_b92d40_Local68&);
    Unk_b92d40_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68, field_0, 0x0);
struct Unk_b92d40_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b92d40_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x20];
    u8 field_c8[0x1a8];
    void* field_270;
    u8 _278[0x338];
    u8 field_5b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b92d40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b92d40_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b92d40_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_b92d40_Self, field_5b0, 0x5b0);
struct Unk_b92d40_S0 {
    u32 field_0;
    u8 _4[0x3];
    u8 field_7;
    u8 field_8;
    u8 _9[0x3];
};
PKMN_OFFSET_ASSERT(Unk_b92d40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b92d40_S0, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_b92d40_S0, field_8, 0x8);
struct Unk_b92d40_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    u32 field_b0;
    u8 field_b4;
    u8 _b5[0x3];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b92d40_Local68_0, field_c0, 0xc0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_b659b0(u64, void*);
bool Unk_b87390(void*);
Unk_12f6d30_Return Unk_12f6d30(void*);
u64* Unk_b364c0(void*, u32);
Unk_b92d40_Local68 Unk_b7c4f0(void*);
void* Unk_b7d410(void*, u32);
u64* Unk_b72950();

// 0x7100b871f0
void Unk_b871f0(void* a0,
                u64 a1,
                u64 a2,
                u64 a3,
                u64 a4,
                u64 a5,
                u64 a6,
                u64 a7,
                u64,
                u64,
                u64,
                u64,
                u64,
                u64) {
    Unk_b871f0_Self* self = static_cast<Unk_b871f0_Self*>(a0);
    switch (self->field_94) {
        case 2: {
            bool r0;
            {
                Unk_239a418_Ref<Unk_23d08c0> l0 =
                    self->field_70 != nullptr
                        ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_70))
                        : Unk_239a418_Ref<Unk_23d08c0>();
                Unk_23d08c0* p0 = l0.m_ptr;
                Unk_239a418_Ref<void> l1((self->field_e0));
                r0 = Unk_b659b0(reinterpret_cast<u64>(p0), &l1);
            }
            if (!r0) {
                return;
            }
            self->field_94 = 3;
            if (self->field_7d != 0) {
                self->vf12();
                return;
            }
            u8 v0 = self->field_7c;
            if (v0 == 0) {
                return;
            }
            self->vf16(self->field_68);
            return;
        }
        case 4:
            if (!Unk_b87390(self)) {
                return;
            }
            self->field_94 = 5;
            return;
        case 5: {
            Unk_b871f0_Self_140* p1 = self->field_140;
            if (p1 == nullptr) {
                return;
            }
            p1->vf2();
            return;
        }
        case 6: {
            s32 v1 = self->field_90;
            if (v1 <= 0) {
                self->field_94 = 0;
                return;
            }
            s32 v2 = v1 - 1;
            self->field_90 = v2;
            return;
        }
        default:
            return;
    }
}

// 0x7100b87a10
u64* Unk_b87a10(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_b87a10_Self* self = static_cast<Unk_b87a10_Self*>(a0);
    Unk_b87a10_Arg1* p1_ = static_cast<Unk_b87a10_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    bool* p3_ = static_cast<bool*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    void* p0 = self->field_a8;
    if (self->field_bc == 2 && (self->field_b0 != 0 || self->field_ac != 0)) {
        self->field_b0 = 0;
        self->field_ac = 0;
    }
    Unk_12f6d30_Return r0 = Unk_12f6d30(p0);
    p1_->field_0 = r0.field_0;
    p1_->field_8 = r0.field_8;
    u64* r1 = Unk_b364c0(self->field_a0, 0x19);
    u64* p1;
    bool v0;
    u32 v1;
    u32 v2;
    u64* p2;
    if (self->field_c8 != *r1) {
        u64* r2 = Unk_b364c0(self->field_a0, 0x1e);
        if (self->field_c8 != *r2) {
            u64* r3 = Unk_b364c0(self->field_a0, 0x1a);
            if (self->field_c8 == *r3) {
                p1 = r3;
                v0 = true;
                v1 = 1;
                v2 = 1;
            } else {
                u64* r4 = Unk_b364c0(self->field_a0, 0x18);
                if (self->field_c8 == *r4) {
                    p1 = r4;
                    v0 = true;
                    v1 = 2;
                    v2 = 2;
                } else {
                    u64* r5 = Unk_b364c0(self->field_a0, 0x1f);
                    if (self->field_c8 == *r5) {
                        p1 = r5;
                        v0 = false;
                        v1 = 0;
                        v2 = 0;
                    } else {
                        u64* r6 = Unk_b364c0(self->field_a0, 0x20);
                        p1 = r6;
                        v0 = self->field_c8 != *r6;
                        v1 = 0;
                        v2 = 0;
                    }
                }
            }
            *p3_ = v0;
            *p2_ = v1;
            *p4_ = v2;
            return p1;
        }
        p2 = r2;
    } else {
        p2 = r1;
    }
    p1 = p2;
    v0 = true;
    v1 = 1;
    v2 = 0;
    *p3_ = v0;
    *p2_ = v1;
    *p4_ = v2;
    return p1;
}

// 0x7100b92d40
u64 Unk_b92d40(void* a0) {
    Unk_b92d40_Self* self = static_cast<Unk_b92d40_Self*>(a0);
    u32 v0 = 0;
    u64 v6;
    do {
        Unk_b92d40_S0* p0 =
            &reinterpret_cast<Unk_b92d40_S0*>(reinterpret_cast<u8*>(self) + 0x2dc)[v0];
        u32 v1 = Unk_Get(p0->field_0);
        u8 v2 = p0->field_8;
        u64 v3 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1e0)[v0];
        u64* p1;
        switch (v0 & 0x7fffffff) {
            default: {
                if (v0 - 3 < 3) {
                    p1 = reinterpret_cast<u64*>(self->field_c8);
                    break;
                }
                void* p2 = self->field_a0;
                u64* r0 = Unk_b364c0(p2, 0x1f);
                p1 = r0;
                break;
            }
            case 1:
            case 7:
            case 0xc:
            case 0xf: {
                p1 = reinterpret_cast<u64*>(self->field_c8);
                break;
            }
        }
        void* p3 = self->field_270;
        Unk_b92d40_Local68 l0;
        u64 v4;
        if (p3 != nullptr) {
            v4 = *p1;
            new (&l0) Unk_b92d40_Local68(Unk_b7c4f0(Unk_b7d410(p3, p0->field_7)));
        } else {
            l0.field_0 = nullptr;
        }
        Unk_b92d40_Local68_0* p4 = l0.field_0;
        u32 v5;
        if (p4 != nullptr) {
            if (v1 == p4->field_b0 && v2 == p4->field_b4 && v3 == p4->field_b8 &&
                v4 == p4->field_c0) {
                reinterpret_cast<u32*>(self->field_5b0)[v0] = 0;
            } else {
                reinterpret_cast<u32*>(self->field_5b0)[v0] = v3 != *Unk_b72950() ? 3 : 2;
            }
        } else {
            reinterpret_cast<u32*>(self->field_5b0)[v0] = v3 != *Unk_b72950();
        }
        Unk_b92d40_Local68_0* p5 = l0.field_0;
        if (p5 == nullptr) {
            v6 = 0;
        } else {
            u64 r1 = reinterpret_cast<Unk_b92d40_Local68_0_48*>(&p5->field_48)->vf3();
            l0.field_0 = nullptr;
            v6 = r1;
        }
        u32 v7 = v0 + 1;
        v0 = v7;
    } while (static_cast<u64>(v0) != 0x10);
    return v6;
}

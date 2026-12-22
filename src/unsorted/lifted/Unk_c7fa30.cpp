// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_c7fa30_Self_160;
struct Unk_c7fa30_Self_1b8;
struct Unk_c7fa30_Self_210;
struct Unk_c7fa30_Self {
    u64 _0[0xa];
    void* field_50;
    u8 _58[0x18];
    void* field_70;
    u8 _78[0xb8];
    u32 field_130;
    u8 _134[0x2c];
    Unk_c7fa30_Self_160* field_160;
    u8 _168[0x50];
    Unk_c7fa30_Self_1b8* field_1b8;
    u8 _1c0[0x50];
    Unk_c7fa30_Self_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self, field_210, 0x210);
struct Unk_c7fa30_Self_1b8 {
    Unk_c7fa30_Self_1b8* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_1b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_1b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_1b8, field_30, 0x30);
struct Unk_c7fa30_Self_210 {
    Unk_c7fa30_Self_210* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_210, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_210, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_210, field_30, 0x30);
struct Unk_c7fa30_Self_160 {
    Unk_c7fa30_Self_160* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_160, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_160, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7fa30_Self_160, field_30, 0x30);
struct Unk_c801c0_Self_100_0;
struct Unk_c801c0_Self {
    u64 _0[0x20];
    Unk_c801c0_Self_100_0** field_100;
    u64 field_108;
    u8 _110[0x80];
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c801c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c801c0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c801c0_Self, field_190, 0x190);
struct Unk_c801c0_Self_100_0 {
    u32 _0[0x61];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c801c0_Self_100_0, field_184, 0x184);
struct Unk_c94260_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
    u8 _c1[0x103];
    f32 field_1c4;
    u8 _1c8[0x340];
    s32 field_508;
    u8 field_50c;
    u8 _50d[0x3];
    s32 field_510;
};
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_50c, 0x50c);
PKMN_OFFSET_ASSERT(Unk_c94260_Self, field_510, 0x510);
bool Unk_c78670(void*, void*, void*);
void Unk_c79ea0(void*, u32);
void Unk_c7b470(void*, void*, void*);
void Unk_c7b4c0(void*, u64, f32);
void Unk_c7b520(void*, u64, u32);
f32* Unk_c80240(void*, void*);
void Unk_c6a2d0(void*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100c7fa30
void Unk_c7fa30(void* a0, void* a1) {
    Unk_c7fa30_Self* self = static_cast<Unk_c7fa30_Self*>(a0);
    void* p0 = self->field_50;
    bool r0;
    {
        Unk_239a418_Ref<void> l0((self->field_70));
        r0 = Unk_c78670(a1, p0, &l0);
    }
    if (!r0) {
        return;
    }
    u32 v0 = self->field_130;
    if (v0 != 7) {
        Unk_c79ea0(a1, v0);
    }
    Unk_c7fa30_Self_160* p1 = self->field_160;
    Unk_c7fa30_Self_160* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_c7b470(a1, p2->field_10, p2->field_30);
        Unk_c7fa30_Self_160* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_c7fa30_Self_1b8* p4 = self->field_1b8;
    Unk_c7fa30_Self_1b8* p5 = p4;
    for (;;) {
        if (p5 == nullptr) {
            break;
        }
        Unk_c7b4c0(a1, reinterpret_cast<u64>(p5->field_10), p5->field_30);
        Unk_c7fa30_Self_1b8* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_c7fa30_Self_210* p7 = self->field_210;
    Unk_c7fa30_Self_210* p8 = p7;
    for (;;) {
        if (p8 == nullptr) {
            break;
        }
        Unk_c7b520(a1, reinterpret_cast<u64>(p8->field_10), p8->field_30);
        Unk_c7fa30_Self_210* p9 = p8->field_0;
        p8 = p9;
    }
}

// 0x7100c801c0
void Unk_c801c0(void* a0, void* a1, f32 a2) {
    Unk_c801c0_Self* self = static_cast<Unk_c801c0_Self*>(a0);
    *Unk_c80240(self->field_190, a1) = a2;
    u64 v0 = self->field_108;
    Unk_c801c0_Self_100_0** p0 = self->field_100;
    Unk_c801c0_Self_100_0** p1 = &p0[v0];
    if (p0 == p1) {
        return;
    }
    Unk_c801c0_Self_100_0** p2 = p0;
    do {
        Unk_c801c0_Self_100_0* p3 = *p2;
        if (p3->field_184 == 3) {
            Unk_c7b4c0(p3, reinterpret_cast<u64>(a1), a2);
        }
        p2 = p2 + 1;
    } while (p2 != p1);
}

// 0x7100c94260
void Unk_c94260(void* a0) {
    Unk_c94260_Self* self = static_cast<Unk_c94260_Self*>(a0);
    Unk_c6a2d0(self);
    u8 v0 = self->field_50c;
    if (v0 == 0) {
        return;
    }
    s32 v1 = self->field_510;
    self->field_510 = v1 + 1;
    if (v1 < 8) {
        return;
    }
    s32 v2 = self->field_508 + 1;
    s32 v3 = self->field_508;
    f32 v4 = self->field_1c4;
    self->field_508 = v2;
    f32 v5 = v4 * 3.1415927f / 1.8e+02f;
    float32x4_t r0 = Unk_972c70(static_cast<f32>(v2) * 0.145f + v5, 0.0f, 0.0f);
    self->field_c0 = 1;
    self->field_a0 = r0;
}

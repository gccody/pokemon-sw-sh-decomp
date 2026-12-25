// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_17919c0;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_e83430;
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
struct Unk_c2e960_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c2e960_Local28, field_0, 0x0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c20ea0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_8, 0x8);
struct Unk_c2e960_Self_5d0;
struct Unk_c2e960_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_c2e960_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_c2e960_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2e960_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2e960_Self, field_5d0, 0x5d0);
struct Unk_c2e960_Self_5d0_280 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0_280, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0_280, field_8, 0x8);
struct Unk_c2e960_Self_5d0_278;
struct Unk_c2e960_Self_5d0 {
    u64 _0[0xc];
    u8 field_60[0x218];
    Unk_c2e960_Self_5d0_278* field_278;
    Unk_c2e960_Self_5d0_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0, field_280, 0x280);
struct Unk_c2e960_Self_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c2e960_Self_5d0_278, field_58, 0x58);
struct Unk_c32280_Self_58;
struct Unk_c32280_Self_90;
struct Unk_c32280_Self_a0;
struct Unk_c32280_Self_d0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_c32280_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_c32280_Self_90* field_90;
    u8 _98[0x8];
    Unk_c32280_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_c32280_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
struct Unk_23da768 : Unk_239a418 {
    ~Unk_23da768();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
};
struct Unk_c32280_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c32280_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c32280_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c32280_Self_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c34710_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c34710_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c34710_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c34710_Self {
    u64 _0[0x1e];
    Unk_c34710_Self_f0* field_f0;
    Unk_c34710_Self_f8* field_f8;
    u8 _100[0x10];
    Unk_c34710_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_c34710_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c34710_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c34710_Self, field_110, 0x110);
struct Unk_c35960_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c35960_Self {
    u64 _0[0x1e];
    Unk_c35960_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c35960_Self, field_f0, 0xf0);
struct Unk_c35a10_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c35a10_Self {
    u64 _0[0x1f];
    Unk_c35a10_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c35a10_Self, field_f8, 0xf8);
struct Unk_c35b90_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c35b90_Self {
    u64 _0[0x1e];
    Unk_c35b90_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c35b90_Self, field_f0, 0xf0);
struct Unk_c35c50_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c35c50_Self {
    u64 _0[0x1f];
    Unk_c35c50_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c35c50_Self, field_f8, 0xf8);
u8 Unk_c20c10(const u32&);
Unk_c20ea0_Result* Unk_c20ea0(const u8&);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u32 Unk_c25c90(u64, void*);
void Unk_17919c0_set(Unk_17919c0*);
u32 Unk_c20c90(void*);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33760(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_b33700(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_b336a0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
inline Unk_239a418::~Unk_239a418() {
    Unk_c32280_Self_58* p0 = static_cast<Unk_23da768*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c32280_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23da768*>(this)->field_58 = nullptr;
}

// 0x7100c2e960
void Unk_c2e960(void* a0) {
    Unk_c2e960_Self* self = static_cast<Unk_c2e960_Self*>(a0);
    Unk_c2e960_Self_5d0* p0 = self->field_5d0;
    Unk_c2e960_Self_5d0_278* p1 = p0->field_278;
    u8 v0 = p1->field_58;
    u32 v1 = v0 == 1;
    Unk_c2e960_Local28 l0;
    l0.field_0 = 4;
    u8 r0 = Unk_c20c10(*reinterpret_cast<const u32*>(&l0));
    u8 l1;
    l1 = r0;
    Unk_c20ea0_Result* r1 = Unk_c20ea0(*&l1);
    void* p2 = self->field_2b0;
    u64 v2 = r1->field_0;
    *reinterpret_cast<u64*>(&l0) = v2;
    Unk_14aad40_Result* r2 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p2), *reinterpret_cast<u64*>(&l0));
    u8 v3 = r2->field_58;
    r2->field_58 = v3 & 0xfe | v1;
    Unk_c2e960_Self_5d0* p3 = self->field_5d0;
    l0.field_0 = 0xb;
    u32 r3 = Unk_c25c90(reinterpret_cast<u64>(p3->field_60), &l0);
    u32 v4 = r3 != 0;
    l0.field_0 = 0xb;
    u8 r4 = Unk_c20c10(*reinterpret_cast<const u32*>(&l0));
    l1 = r4;
    Unk_c20ea0_Result* r5 = Unk_c20ea0(*&l1);
    void* p4 = self->field_2b0;
    u64 v5 = r5->field_0;
    *reinterpret_cast<u64*>(&l0) = v5;
    Unk_14aad40_Result* r6 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p4), *reinterpret_cast<u64*>(&l0));
    u8 v6 = r6->field_58;
    r6->field_58 = v6 & 0xfe | v4;
    void* p5 = self->field_2b0;
    *reinterpret_cast<u64*>(&l0) = 0xaa9746b0d29093b6;
    Unk_14aad40_Result* r7 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p5), *reinterpret_cast<u64*>(&l0));
    Unk_17919c0_set(reinterpret_cast<Unk_17919c0*>(r7));
    Unk_c2e960_Self_5d0* p6 = self->field_5d0;
    Unk_c2e960_Self_5d0_280* p7 = p6->field_280;
    u32 v7 = p7->field_0;
    if (v7 != 2) {
        return;
    }
    u8 v8 = p7->field_8;
    if (v8 == 0) {
        return;
    }
    u8 l2;
    l2 = 0;
    s32 v11;
    do {
        u32 r8 = Unk_c20c90(&l2);
        if (r8 != 0xb) {
            Unk_c20ea0_Result* r9 = Unk_c20ea0(*&l2);
            u64 v9 = r9->field_8;
            *reinterpret_cast<u64*>(&l0) = v9;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
        }
        u8 v10 = l2;
        v11 = v10 + 1;
        l2 = v11;
    } while (static_cast<u8>(v11) < 0xb);
    *reinterpret_cast<u64*>(&l0) = 0x37b8d3f08901bf32;
    void* p8 = self->field_2b0;
    Unk_14aad40_Result* r10 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p8), *reinterpret_cast<u64*>(&l0));
    u8 v12 = r10->field_58;
    r10->field_58 = v12 & 0xfe;
    *reinterpret_cast<u64*>(&l0) = 0x1bbf10381b560c01;
    void* p9 = self->field_2b0;
    Unk_14aad40_Result* r11 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p9), *reinterpret_cast<u64*>(&l0));
    u8 v13 = r11->field_58;
    r11->field_58 = v13 & 0xfe;
}

// 0x7100c32280
Unk_23da768::~Unk_23da768() {
    u64 v0 = field_f0;
    if (v0 != 0) {
        u64 v1 = field_e0;
        field_a0->vf3(v1, v0 << 4, 8);
    }
    Unk_c32280_Self_d0* p1 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_c32280_Self_d0*>(field_b0)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_c32280_Self_90* p2 = field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_c32280_Self_90*>(field_70)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
}

// 0x7100c34710
void Unk_c34710(void* a0, u32 a1) {
    Unk_c34710_Self* self = static_cast<Unk_c34710_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    if (a1 <= 1) {
        Unk_b33760(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2()),
                   Unk_239a418_Ref<Unk_239a418>(self->field_110->vf2()));
    }
    if ((a1 | 2) == 2) {
        Unk_b33760(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2()),
                   Unk_239a418_Ref<Unk_239a418>(self->field_110->vf2()));
        return;
    }
}

// 0x7100c35960
void Unk_c35960(void* a0) {
    Unk_c35960_Self* self = static_cast<Unk_c35960_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33700(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2()));
}

// 0x7100c35a10
void Unk_c35a10(void* a0) {
    Unk_c35a10_Self* self = static_cast<Unk_c35a10_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33700(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2()));
}

// 0x7100c35b90
bool Unk_c35b90(void* a0) {
    Unk_c35b90_Self* self = static_cast<Unk_c35b90_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        r0 = Unk_b336a0(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                        Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2()));
    }
    return r0;
}

// 0x7100c35c50
bool Unk_c35c50(void* a0) {
    Unk_c35c50_Self* self = static_cast<Unk_c35c50_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        r0 = Unk_b336a0(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                        Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2()));
    }
    return r0;
}

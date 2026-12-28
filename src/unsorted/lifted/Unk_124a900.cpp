// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253270;
struct Unk_1253290;
struct Unk_1253290_arg1;
struct Unk_12532a0;
struct Unk_12532a0_arg1;
struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_7a3810;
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
struct Unk_124a900_Local58__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124a900_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124a900_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124a900_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124a900_Self_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124a900_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self_60, field_b0, 0xb0);
struct Unk_124a900_Local58__0_60;
struct Unk_124a900_Local58__0 {
    u64 _0[0xc];
    Unk_124a900_Local58__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Local58__0, field_60, 0x60);
struct Unk_124a900_Self_2b0;
struct Unk_124a900_Self {
    u64 _0[0xc];
    Unk_124a900_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_124a900_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_124a900_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_124a900_Self, field_2b0, 0x2b0);
struct Unk_124a900_Self_2b0_2e0;
struct Unk_124a900_Self_2b0_2e8;
struct Unk_124a900_Self_2b0_2f0;
struct Unk_124a900_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_124a900_Self_2b0_2e0* field_2e0;
    Unk_124a900_Self_2b0_2e8* field_2e8;
    Unk_124a900_Self_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0, field_2f0, 0x2f0);
struct Unk_124a900_Local58__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Local58__0_60, field_48, 0x48);
struct Unk_124a900_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0_2e8, field_48, 0x48);
struct Unk_124a900_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0_2e0, field_48, 0x48);
struct Unk_124a900_Self_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_124a900_Self_2b0_2f0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
};
struct Unk_124fa30_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u8 _c0[0x10];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x480];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124fa30_Self, field_570, 0x570);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
Unk_239a418_Ref<Unk_124a900_Local58__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1312f50(void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern void* Unk_2426bc8;
void Unk_eb8a30(void*, u32);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
void Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_1253270_call(const Unk_1253270*) __attribute__((visibility("hidden")));
void Unk_1253280_update() __attribute__((visibility("hidden")));
void Unk_1253290_set(const Unk_1253290*, Unk_1253290_arg1*) __attribute__((visibility("hidden")));
void Unk_12532a0_set(const Unk_12532a0*, Unk_12532a0_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710124a900
void Unk_124a900(void* a0, u32 a1) {
    Unk_124a900_Self* self = static_cast<Unk_124a900_Self*>(a0);
    Unk_124a900_Local58__0_60* p0;
    {
        Unk_239a418_Ref<Unk_124a900_Local58__0> l0 = Unk_e7eb10(self->field_60->field_b0, 3);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_124a900_Local58__0_60_48*>(&p0->field_48)->vf2();
        }
    }
    u64 l1;
    l1 = 0xa1cd67985c0efe1f;
    Unk_124a900_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_124a900_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_124a900_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_124a900_Self_2b0_2e0* p4 = p3->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2e0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p3->field_48)->vf3();
    Unk_1312f50(p4);
    Unk_1315b90(p4, 0, a1, 2, 0, 1);
    Unk_124a900_Self_2b0* p5 = self->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_124a900_Self_2b0_2f0* p6 = p5->field_2f0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2f0_48*>(&p6->field_48)->vf2();
    }
    Unk_124a900_Self_2b0* p7 = self->field_2b0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p7->field_48)->vf2();
    }
    Unk_124a900_Self_2b0_2e8* p8 = p7->field_2e8;
    Unk_124a900_Self_2b0_2e8_48* p9 = reinterpret_cast<Unk_124a900_Self_2b0_2e8_48*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p4), p6, *reinterpret_cast<Unk_239a418*>(p8));
    p9->vf3();
    reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p7->field_48)->vf3();
    if (p6 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2f0_48*>(&p6->field_48)->vf3();
    }
    void* p10 = self->field_100;
    reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p5->field_48)->vf3();
    void* p11 = Unk_2426bc8;
    Unk_124a900_Self_2b0* p12 = self->field_2b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p12->field_48)->vf2();
    }
    Unk_124a900_Self_2b0_2f0* p13 = p12->field_2f0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2f0_48*>(&p13->field_48)->vf2();
    }
    Unk_e83ac0(p10, static_cast<const char*>(p11),
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p13)), 0xa);
    if (p13 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2f0_48*>(&p13->field_48)->vf3();
    }
    reinterpret_cast<Unk_124a900_Self_2b0_48*>(&p12->field_48)->vf3();
    if (p4 != nullptr) {
        reinterpret_cast<Unk_124a900_Self_2b0_2e0_48*>(&p4->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_124a900_Local58__0_60_48*>(&p0->field_48)->vf3();
}

// 0x710124fa30
void Unk_124fa30(void* a0) {
    Unk_124fa30_Self* self = static_cast<Unk_124fa30_Self*>(a0);
    Unk_eb8a30(self->field_90, 1);
    u32 v0 = self->field_98;
    if (v0 != 0) {
        Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2(v0);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), static_cast<u16>(self->field_98), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v0), 1, true);
        }
    }
    u32 v1 = self->field_9c;
    if (v1 != 0) {
        Unk_24ba4e0_Data_0_1d8* p1 = Unk_24ba4e0->field_1d8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf2(v1);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p1), static_cast<u16>(self->field_9c), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v1), 1, true);
        }
    }
    u32 v2 = self->field_a0;
    if (v2 != 0) {
        Unk_24ba4e0_Data_0_1d8* p2 = Unk_24ba4e0->field_1d8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2(v2);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p2), static_cast<u16>(self->field_a0), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v2), 1, true);
        }
    }
    u32 v3 = self->field_a4;
    if (v3 != 0) {
        Unk_24ba4e0_Data_0_1d8* p3 = Unk_24ba4e0->field_1d8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf2(v3);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p3), static_cast<u16>(self->field_a4), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v3), 1, true);
        }
    }
    u32 v4 = self->field_a8;
    if (v4 != 0) {
        Unk_24ba4e0_Data_0_1d8* p4 = Unk_24ba4e0->field_1d8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf2(v4);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p4), static_cast<u16>(self->field_a8), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v4), 1, true);
        }
    }
    u32 v5 = self->field_ac;
    if (v5 != 0) {
        Unk_24ba4e0_Data_0_1d8* p5 = Unk_24ba4e0->field_1d8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p5->field_48)->vf2(v5);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p5), static_cast<u16>(self->field_ac), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p5->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v5), 1, true);
        }
    }
    u32 v6 = self->field_b0;
    if (v6 != 0) {
        Unk_24ba4e0_Data_0_1d8* p6 = Unk_24ba4e0->field_1d8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf2(v6);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p6), static_cast<u16>(self->field_b0), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v6), 1, true);
        }
    }
    u32 v7 = self->field_b4;
    if (v7 != 0) {
        Unk_24ba4e0_Data_0_1d8* p7 = Unk_24ba4e0->field_1d8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p7->field_48)->vf2(v7);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p7), static_cast<u16>(self->field_b4), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p7->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v7), 1, true);
        }
    }
    u32 v8 = self->field_b8;
    if (v8 != 0) {
        Unk_24ba4e0_Data_0_1d8* p8 = Unk_24ba4e0->field_1d8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p8->field_48)->vf2(v8);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p8), static_cast<u16>(self->field_b8), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p8->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v8), 1, true);
        }
    }
    u32 v9 = self->field_bc;
    if (v9 != 0) {
        Unk_24ba4e0_Data_0_1d8* p9 = Unk_24ba4e0->field_1d8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p9->field_48)->vf2(v9);
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p9), static_cast<u16>(self->field_bc), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p9->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v9), 1, true);
        }
    }
    if (self->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v10 = self->field_d8;
    Unk_124fa30_Self** p10;
    if (v10 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(
            reinterpret_cast<Unk_124fa30_Self**>(self->field_f0));
        p10 = reinterpret_cast<Unk_124fa30_Self**>(self->field_f0);
    } else {
        p10 = reinterpret_cast<Unk_124fa30_Self**>(self->field_f0);
    }
    *p10 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253270_call));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253280_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253290_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12532a0_set));
    self->field_570 = 9;
}

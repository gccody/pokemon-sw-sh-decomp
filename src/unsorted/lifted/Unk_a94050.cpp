// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94050_Self_6d0;
struct Unk_a94050_Self {
    u64 _0[0xbd];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0xd8];
    Unk_a94050_Self_6d0* field_6d0;
    u16 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_6d8, 0x6d8);
struct Unk_a94050_Self_6d0 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_6, 0x6);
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
struct Unk_aa94d0_Self_600 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self_600, field_90, 0x90);
struct Unk_aa94d0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    u8 _5f0[0x10];
    Unk_aa94d0_Self_600* field_600;
    u8 _608[0x18];
    u8 field_620;
    u8 _621[0x6b];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_aa94d0_Self, field_68c, 0x68c);
struct Unk_ab0c80_Self;
bool Unk_ab16d0(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_ab0d70(Unk_ab0c80_Self*, u64, u32, u32, bool);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
void Unk_1354400(void*, u32);
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_a97680(void*, void*, u32, bool);
void Unk_a9b370(void*, u32, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14ab040(u64, const u64&, bool);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
void Unk_14d8990(void*, void*);
void Unk_14d8bc0(void*);

// 0x7100a94050
void Unk_a94050(void* a0, u32 a1) {
    Unk_a94050_Self* self = static_cast<Unk_a94050_Self*>(a0);
    u32 v0;
    void* p0;
    void* r0;
    void* p1;
    u16 v1;
    Unk_a94050_Self_6d0* p2;
    Unk_a94050_Self_6d0* p3;
    u64 v2;
    u32 v3;
    u32 v4;
    Unk_24ba5a8_Data_0_90* p4;
    Unk_24ba4e0_Data_0_228* p5;
    u32 v5;
    u32 v6;
    v0 = 0;
    for (;;) {
    label0:;
        if (Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 1, a1, v0)) {
            Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, 3, v0, false);
            p0 = nullptr;
        } else {
            r0 = Unk_aac6b0_call(self->field_5e8, 1, a1, v0);
            Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), reinterpret_cast<u64>(r0), 3,
                       v0, false);
            if (r0 != nullptr) {
                p1 = self->field_5f0;
                Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p1), 3, v0,
                           Unk_aa8470(self, 1, a1, v0) ? 0 : 2, false);
                v1 = self->field_6d8;
                if (v1 != 0) {
                    p2 = self->field_6d0;
                    p3 = p2;
                    v2 = 0;
                    for (;;) {
                        v3 = p3->field_0;
                        if (v3 == 1 && p3->field_4 == a1 && v0 == p3->field_6) {
                            v4 = v2;
                            break;
                        }
                        if (v1 <= v2 + 1) {
                        label1:;
                            p4 = Unk_24ba5a8->field_90;
                            if (p4 != nullptr) {
                                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
                            }
                            p5 = Unk_24ba4e0->field_228;
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf2();
                            }
                            if (p4 != nullptr) {
                                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
                            }
                            if (a1 != 0) {
                                Unk_1354400(p5, a1 - 1);
                            }
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf3();
                            }
                            Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, v0, 0);
                            p0 = r0;
                        label2:;
                            Unk_a97680(self, p0, v0, false);
                            v5 = v0 + 1;
                            if (v5 == 6) {
                            label3:;
                                Unk_a9b370(self, a1, false);
                                return;
                            }
                            v0 = v5;
                            goto label0;
                        }
                        p3 = p3 + 1;
                        v2 = v2 + 1;
                    }
                } else {
                    v4 = 0;
                }
                v6 = static_cast<u32>(v4);
                if (v6 == v1) {
                    goto label1;
                }
                Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, v0, 4);
                p0 = r0;
            } else {
                p0 = nullptr;
            }
        }
        goto label2;
    }
    goto label3;
}

// 0x7100aa94d0
void Unk_aa94d0(void* a0) {
    Unk_aa94d0_Self* self = static_cast<Unk_aa94d0_Self*>(a0);
    Unk_aa94d0_Self_600* p0 = self->field_600;
    Unk_14ab040(p0->field_60, *reinterpret_cast<u64*>(p0->field_90), 0);
    if (self->field_68c == 0 && self->field_620 == 0) {
        u64 r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
            Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
        u32 v0 = static_cast<u32>(r0 >> 0x20) - 2;
        if (static_cast<u32>(r0 >> 0x20) >= 2 && static_cast<u32>(r0) != 0 && v0 <= 4) {
            Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
            void* p2 = self->field_5e8;
            u32 r1;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p3(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p1->field_90));
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p4(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                        Unk_24ba4e0->field_228));
                r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p4.m_ptr));
            }
            void* r2 = Unk_aac6b0_call(p2, 0, r1, Unk_aaf5d0(0, static_cast<u32>(r0) - 1, v0));
            if (r2 != nullptr) {
                Unk_14d8990(self->field_600, r2);
                Unk_aa94d0_Self_600* p5 = self->field_600;
                Unk_14ab040(p5->field_60, *reinterpret_cast<u64*>(p5->field_90), 1);
            }
        }
    }
    Unk_14d8bc0(self->field_600);
}

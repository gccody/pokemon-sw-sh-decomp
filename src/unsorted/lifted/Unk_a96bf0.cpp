// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_aafb90;
struct Unk_aafbb0;
struct Unk_e83430;
struct Unk_e83850;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a96bf0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x20];
    void* field_5f0;
    void* field_5f8;
    u8 _600[0x14];
    u32 field_614;
    s32 field_618;
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_61c, 0x61c);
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
struct Unk_a96bf0_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a96bf0_S0, field_0, 0x0);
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
struct Unk_1f1f840_Data {
    u64 _0[0x1];
    u8 field_8[0x10];
    u8 field_18[0x10];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_28, 0x28);
struct Unk_a9ef60_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a9ef60_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Local38, field_4, 0x4);
struct Unk_a9ef60_Self {
    u64 _0[0x20];
    u8 field_100[0x4f8];
    void* field_5f8;
    u8 _600[0x8];
    u32 field_608;
    u8 _60c[0x8];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9ef60_Self, field_614, 0x614);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
void Unk_a94050(void*, u32);
void Unk_aafb30(void*, void*, u32);
void* Unk_ab1140(u64, u32);
struct Unk_ab0c80_Self;
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a952d0(void*);
void Unk_a99750(void*, u32, u32, u32, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_a97450(void*, u64, u64);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_1f1f840_Data Unk_1f1f840 __attribute__((visibility("hidden")));
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
void Unk_aaf5f0(u32, u32, void*, void*);
void Unk_a93c70(void*, u32, bool);
void Unk_13547b0(void*, u32);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_aafb90_set(Unk_aafb90*, u32, u32, u8, u32);

// 0x7100a96bf0
void Unk_a96bf0(void* a0) {
    Unk_a96bf0_Self* self = static_cast<Unk_a96bf0_Self*>(a0);
    s32 v0 = self->field_618;
    if (v0 == 2) {
        Unk_a94050(self, 0);
        self->field_614 = 0;
    } else {
        if (v0 == 1) {
            void* p0 = self->field_5f0;
            void* p1 = self->field_5f8;
            Unk_aafb30(p1, Unk_ab1140(reinterpret_cast<u64>(p0), 0), 0x1e);
            void* p2 = self->field_5f0;
            void* p3 = self->field_5f8;
            Unk_aafb30(p3, Unk_ab1140(reinterpret_cast<u64>(p2), 3), 6);
            void* p4 = self->field_5f0;
            void* p5 = self->field_5f8;
            Unk_aafb30(p5, Unk_ab1140(reinterpret_cast<u64>(p4), 2), 0x1e);
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p7 =
                Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                     Unk_24ba5a8->field_90)),
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                                 Unk_24ba4e0->field_228));
            u32 v1;
            v1 = 0;
            do {
                void* p8 = self->field_5f0;
                Unk_ab2d40(
                    static_cast<Unk_ab0c80_Self*>(p8), 0, v1,
                    Unk_aa8470(
                        self, 0,
                        Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p7.m_ptr)), v1)
                        ? 0
                        : 2,
                    false);
                u32 v2 = v1 + 1;
                v1 = v2;
            } while (v1 != 0x1e);
            u32 v3 = self->field_614;
            void* p9 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p9), 3, 0, Unk_aa8470(self, 1, v3, 0) ? 0 : 2,
                       false);
            u32 v4 = self->field_614;
            void* p10 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p10), 3, 1, Unk_aa8470(self, 1, v4, 1) ? 0 : 2,
                       false);
            u32 v5 = self->field_614;
            void* p11 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p11), 3, 2, Unk_aa8470(self, 1, v5, 2) ? 0 : 2,
                       false);
            u32 v6 = self->field_614;
            void* p12 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p12), 3, 3, Unk_aa8470(self, 1, v6, 3) ? 0 : 2,
                       false);
            u32 v7 = self->field_614;
            void* p13 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p13), 3, 4, Unk_aa8470(self, 1, v7, 4) ? 0 : 2,
                       false);
            u32 v8 = self->field_614;
            void* p14 = self->field_5f0;
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p14), 3, 5, Unk_aa8470(self, 1, v8, 5) ? 0 : 2,
                       false);
        }
    }
    s32 v9 = (self->field_618 + 1) % 3;
    self->field_618 = v9;
    if (v9 == 2) {
        Unk_a94050(self, 1);
        self->field_614 = 1;
    } else {
        if (v9 == 1) {
            if (self->field_61c == 2) {
                self->field_61c = 0;
                Unk_a952d0(self);
            }
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p16 =
                Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                     Unk_24ba5a8->field_90)),
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                                 Unk_24ba4e0->field_228));
            u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p16.m_ptr));
            Unk_a99750(self, 0, r0, 0, false, false);
            Unk_a99750(self, 0, r0, 1, false, false);
            Unk_a99750(self, 0, r0, 2, false, false);
            Unk_a99750(self, 0, r0, 3, false, false);
            Unk_a99750(self, 0, r0, 4, false, false);
            Unk_a99750(self, 0, r0, 5, false, false);
            Unk_a99750(self, 0, r0, 6, false, false);
            Unk_a99750(self, 0, r0, 7, false, false);
            Unk_a99750(self, 0, r0, 8, false, false);
            Unk_a99750(self, 0, r0, 9, false, false);
            Unk_a99750(self, 0, r0, 0xa, false, false);
            Unk_a99750(self, 0, r0, 0xb, false, false);
            Unk_a99750(self, 0, r0, 0xc, false, false);
            Unk_a99750(self, 0, r0, 0xd, false, false);
            Unk_a99750(self, 0, r0, 0xe, false, false);
            Unk_a99750(self, 0, r0, 0xf, false, false);
            Unk_a99750(self, 0, r0, 0x10, false, false);
            Unk_a99750(self, 0, r0, 0x11, false, false);
            Unk_a99750(self, 0, r0, 0x12, false, false);
            Unk_a99750(self, 0, r0, 0x13, false, false);
            Unk_a99750(self, 0, r0, 0x14, false, false);
            Unk_a99750(self, 0, r0, 0x15, false, false);
            Unk_a99750(self, 0, r0, 0x16, false, false);
            Unk_a99750(self, 0, r0, 0x17, false, false);
            Unk_a99750(self, 0, r0, 0x18, false, false);
            Unk_a99750(self, 0, r0, 0x19, false, false);
            Unk_a99750(self, 0, r0, 0x1a, false, false);
            Unk_a99750(self, 0, r0, 0x1b, false, false);
            Unk_a99750(self, 0, r0, 0x1c, false, false);
            Unk_a99750(self, 0, r0, 0x1d, false, false);
            u32 v10 = self->field_614;
            Unk_a99750(self, 1, v10, 0, false, false);
            Unk_a99750(self, 1, v10, 1, false, false);
            Unk_a99750(self, 1, v10, 2, false, false);
            Unk_a99750(self, 1, v10, 3, false, false);
            Unk_a99750(self, 1, v10, 4, false, false);
            Unk_a99750(self, 1, v10, 5, false, false);
        }
    }
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_8);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_18);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_28);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x10>*>(&Unk_1f1f840) +
                                              self->field_618) +
                        8));
    Unk_a97450(self, reinterpret_cast<Unk_a96bf0_S0*>(&Unk_1f1f840)[self->field_618].field_0,
               0x12838748d7a634ac);
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v11 = self->field_5cc;
    if (v11 != 2) {
        if (v11 == 0) {
            Unk_a9bd60(self, &l0);
            return;
        }
        if (v11 != 1) {
            Unk_a9d070(self, &l0);
            return;
        }
        Unk_a9c4c0(self, &l0);
        return;
    }
    Unk_a9cb40(self, &l0);
}

// 0x7100a9ef60
void Unk_a9ef60(void* a0) {
    Unk_a9ef60_Self* self = static_cast<Unk_a9ef60_Self*>(a0);
    Unk_aafbb0_Result* r0 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(self->field_5f8));
    Unk_a9ef60_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    Unk_aaf5f0(r0->field_0, r0->field_5, &l0, &l0.field_4);
    u32 v0 = r0->field_0;
    if (v0 == 1) {
        u32 v1 = self->field_614;
        u8 v2 = r0->field_4;
        if (v1 != v2) {
            Unk_a94050(self, v2);
            u8 v3 = r0->field_4;
            Unk_a99750(self, 1, v3, 0, false, false);
            Unk_a99750(self, 1, v3, 1, false, false);
            Unk_a99750(self, 1, v3, 2, false, false);
            Unk_a99750(self, 1, v3, 3, false, false);
            Unk_a99750(self, 1, v3, 4, false, false);
            Unk_a99750(self, 1, v3, 5, false, false);
            self->field_614 = r0->field_4;
        }
        l0.field_4 += 2;
    } else {
        if (v0 == 0) {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1 =
                Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                     Unk_24ba5a8->field_90)),
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                                 Unk_24ba4e0->field_228));
            u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1.m_ptr));
            u8 v4 = r0->field_4;
            if (r1 != v4) {
                Unk_a93c70(self, v4, false);
                u8 v5 = r0->field_4;
                Unk_a99750(self, 0, v5, 0, false, false);
                Unk_a99750(self, 0, v5, 1, false, false);
                Unk_a99750(self, 0, v5, 2, false, false);
                Unk_a99750(self, 0, v5, 3, false, false);
                Unk_a99750(self, 0, v5, 4, false, false);
                Unk_a99750(self, 0, v5, 5, false, false);
                Unk_a99750(self, 0, v5, 6, false, false);
                Unk_a99750(self, 0, v5, 7, false, false);
                Unk_a99750(self, 0, v5, 8, false, false);
                Unk_a99750(self, 0, v5, 9, false, false);
                Unk_a99750(self, 0, v5, 0xa, false, false);
                Unk_a99750(self, 0, v5, 0xb, false, false);
                Unk_a99750(self, 0, v5, 0xc, false, false);
                Unk_a99750(self, 0, v5, 0xd, false, false);
                Unk_a99750(self, 0, v5, 0xe, false, false);
                Unk_a99750(self, 0, v5, 0xf, false, false);
                Unk_a99750(self, 0, v5, 0x10, false, false);
                Unk_a99750(self, 0, v5, 0x11, false, false);
                Unk_a99750(self, 0, v5, 0x12, false, false);
                Unk_a99750(self, 0, v5, 0x13, false, false);
                Unk_a99750(self, 0, v5, 0x14, false, false);
                Unk_a99750(self, 0, v5, 0x15, false, false);
                Unk_a99750(self, 0, v5, 0x16, false, false);
                Unk_a99750(self, 0, v5, 0x17, false, false);
                Unk_a99750(self, 0, v5, 0x18, false, false);
                Unk_a99750(self, 0, v5, 0x19, false, false);
                Unk_a99750(self, 0, v5, 0x1a, false, false);
                Unk_a99750(self, 0, v5, 0x1b, false, false);
                Unk_a99750(self, 0, v5, 0x1c, false, false);
                Unk_a99750(self, 0, v5, 0x1d, false, false);
                Unk_13547b0(p1.m_ptr, r0->field_4);
            }
            ++l0.field_0;
            l0.field_4 += 2;
        }
    }
    Unk_14e6550(reinterpret_cast<u64>(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")),
                &l0, true, false);
    u64 l1;
    l1 = 0x3ca252075c61193e;
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &l1);
    l1 = 0xcb4c8ebbb4b8e8b8;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l1);
    Unk_aafb90_set(static_cast<Unk_aafb90*>(self->field_5f8), r0->field_0, r0->field_4, r0->field_5,
                   0);
    self->field_608 = 0xf;
}

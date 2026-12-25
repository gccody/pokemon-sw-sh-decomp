// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_24446c0_View;
struct Unk_762d70;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a96760_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    void* field_4c0;
    u8 _4c8[0x140];
    u32 field_608;
    u8 _60c[0xc];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
    u8 _621[0x6b];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_a96760_Self, field_68c, 0x68c);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_a987c0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a987c0_Self, field_100, 0x100);
struct Unk_a987c0_Local38_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a987c0_Local38_0, field_60, 0x60);
struct Unk_a987c0_S0 {
    u64 _0[0x8];
};
struct Unk_a9e990_Self_600;
struct Unk_a9e990_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x30];
    Unk_a9e990_Self_600* field_600;
    u32 field_608;
    bool field_60c;
    bool field_60d;
    u8 _60e[0x2];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_60d, 0x60d);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self, field_610, 0x610);
struct Unk_a9e990_Self_600 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a9e990_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a9e990_Self_600, field_90, 0x90);
struct Unk_a9ebc0_Self_600;
struct Unk_a9ebc0_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x30];
    Unk_a9ebc0_Self_600* field_600;
    u32 field_608;
    bool field_60c;
    bool field_60d;
    u8 _60e[0x2];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_60d, 0x60d);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self, field_610, 0x610);
struct Unk_a9ebc0_Self_600 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a9ebc0_Self_600, field_90, 0x90);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
bool Unk_a9b160(void*, u32);
bool Unk_a9a7e0(void*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c90(void*);
extern Unk_5cfad0_Literal Unk_23c8378 __attribute__((visibility("hidden")));
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_239a418_Ref<Unk_a987c0_Local38_0> Unk_a993f0(void*, void*);
s32 Unk_762db0(void*, u32);
void Unk_e833a0(Unk_23f4760*, const char*);
extern u8 Unk_23c81b8 __attribute__((visibility("hidden")));
extern void* Unk_236d888;
void Unk_e80580(u64, bool, bool);
u64 Unk_14e6510(void*, void*);
void Unk_14e2410(Unk_24446c0_View*);
void* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14ab040(u64, const u64&, bool);
void Unk_aa1040(void*);
bool Unk_a9d5a0(void*);
void Unk_a95550(void*, void*, bool);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_1500c40(u64);
void Unk_aa1240(void*);

// 0x7100a96760
void Unk_a96760(void* a0, u32 a1) {
    Unk_a96760_Self* self = static_cast<Unk_a96760_Self*>(a0);
    u64 r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u64 v0 = r0 >> 0x20;
    u32 v1;
    if (static_cast<u32>(v0) >= 2
            ? static_cast<u32>(r0) == 0 && static_cast<s32>(static_cast<u32>(v0) - 2) < 6
            : static_cast<u32>(v0) == 0) {
        if (self->field_68c != 0) {
            return;
        }
        if (self->field_618 != 2) {
            return;
        }
        if (!Unk_a9b160(self, a1)) {
            return;
        }
        v1 = 3;
    } else {
        if (self->field_68c != 0) {
            return;
        }
        if (self->field_618 == 2 && self->field_620 != 0) {
            return;
        }
        if (!Unk_a9a7e0(self, a1)) {
            return;
        }
        v1 = 2;
    }
    self->field_608 = v1;
    Unk_1502120((&Unk_23c8378)->Unk_5cfad0());
    void* p0 = self->field_4c0;
    if (p0 == nullptr) {
        return;
    }
    Unk_1500c90(p0);
}

// 0x7100a987c0
void Unk_a987c0(void* a0, Unk_762d70* a1) {
    Unk_a987c0_Self* self = static_cast<Unk_a987c0_Self*>(a0);
    if (a1 == nullptr) {
        return;
    }
    Unk_a987c0_S0 l0;
    for (u32 i = 0; i < 5; ++i) {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_marker_set_00_L_%02d", i);
        Unk_a987c0_Local38_0* p0;
        Unk_239a418_Ref<Unk_a987c0_Local38_0> l1 =
            Unk_a993f0(&l0, reinterpret_cast<Unk_Stride<0x8>*>(&Unk_23c81b8) + Unk_762db0(a1, i));
        p0 = l1.m_ptr;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   static_cast<const char*>(
                       *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60))));
    }
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_marker_set_00_L_%02d", 5);
    Unk_239a418_Ref<Unk_a987c0_Local38_0> l6 =
        Unk_a993f0(&l0, reinterpret_cast<Unk_Stride<0x8>*>(&Unk_23c81b8) + Unk_762db0(a1, 5));
    Unk_a987c0_Local38_0* p5 = l6.m_ptr;
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
               static_cast<const char*>(
                   *(p5 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p5->field_60))));
}

// 0x7100a9e990
void Unk_a9e990(void* a0, u32 a1) {
    Unk_a9e990_Self* self = static_cast<Unk_a9e990_Self*>(a0);
    u64 l2;
    switch (a1) {
        case 1:
            Unk_e80580(reinterpret_cast<u64>(self), 0, true);
            self->field_608 = 1;
            return;
        case 0: {
            void* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel");
            u64 l1;
            u64 l0;
            {
                l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
                u64 r1 = Unk_14e6510(r0, &l0);
                l1 = r1;
                if (r1 == 0xb51bc500a3e7378b) {
                    Unk_14e2410(static_cast<Unk_24446c0_View*>(
                        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), l1)));
                    return;
                }
            }
            Unk_a9e990_Self_600* p0 = self->field_600;
            Unk_14ab040(p0->field_60, *reinterpret_cast<u64*>(p0->field_90), 0);
            Unk_aa1040(self);
            self->field_608 = 7;
            return;
        }
        case 4: {
            if (self->field_60c) {
                if (Unk_a9d5a0(self)) {
                    void* p1 = self->field_100;
                    self->field_610 = 2;
                    l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                        Unk_e840a0(static_cast<Unk_23f4760*>(p1), "poke_panel")));
                    Unk_a95550(self, &l2, false);
                } else {
                    void* p2 = self->field_100;
                    if (self->field_60d) {
                        Unk_e837c0(static_cast<Unk_23f4760*>(p2), "anime_info_in");
                        Unk_e833a0(static_cast<Unk_23f4760*>(p2), "anime_info_out");
                        self->field_60d = false;
                    }
                    self->field_610 = 0;
                    self->field_60c = false;
                }
            } else {
                void* p3 = self->field_100;
                self->field_610 = 1;
                l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                    Unk_e840a0(static_cast<Unk_23f4760*>(p3), "poke_panel")));
                Unk_a95550(self, &l2, false);
                self->field_60c = true;
            }
            l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
            u32 v0 = self->field_5cc;
            switch (v0) {
                case 0:
                    Unk_a9bd60(self, &l2);
                    break;
                case 1:
                    Unk_a9c4c0(self, &l2);
                    break;
                default:
                    Unk_a9d070(self, &l2);
                    break;
                case 2:
                    Unk_a9cb40(self, &l2);
                    break;
            }
            u64 v1 = self->field_4c0;
            if (v1 == 0) {
                return;
            }
            Unk_1500c40(v1);
            return;
        }
        default:
            return;
    }
}

// 0x7100a9ebc0
void Unk_a9ebc0(void* a0, u32 a1) {
    Unk_a9ebc0_Self* self = static_cast<Unk_a9ebc0_Self*>(a0);
    u64 l2;
    switch (a1) {
        case 1:
            Unk_e80580(reinterpret_cast<u64>(self), 0, true);
            self->field_608 = 1;
            return;
        case 0: {
            void* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel");
            u64 l1;
            u64 l0;
            {
                l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
                u64 r1 = Unk_14e6510(r0, &l0);
                l1 = r1;
                if (r1 == 0x1c25f63e48ab9462 || r1 == 0xb51bc500a3e7378b) {
                    Unk_14e2410(static_cast<Unk_24446c0_View*>(
                        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), l1)));
                    return;
                }
            }
            Unk_a9ebc0_Self_600* p0 = self->field_600;
            Unk_14ab040(p0->field_60, *reinterpret_cast<u64*>(p0->field_90), 0);
            Unk_aa1240(self);
            self->field_608 = 7;
            return;
        }
        case 4: {
            if (self->field_60c) {
                if (Unk_a9d5a0(self)) {
                    void* p1 = self->field_100;
                    self->field_610 = 2;
                    l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                        Unk_e840a0(static_cast<Unk_23f4760*>(p1), "poke_panel")));
                    Unk_a95550(self, &l2, false);
                } else {
                    void* p2 = self->field_100;
                    if (self->field_60d) {
                        Unk_e837c0(static_cast<Unk_23f4760*>(p2), "anime_info_in");
                        Unk_e833a0(static_cast<Unk_23f4760*>(p2), "anime_info_out");
                        self->field_60d = false;
                    }
                    self->field_610 = 0;
                    self->field_60c = false;
                }
            } else {
                void* p3 = self->field_100;
                self->field_610 = 1;
                l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                    Unk_e840a0(static_cast<Unk_23f4760*>(p3), "poke_panel")));
                Unk_a95550(self, &l2, false);
                self->field_60c = true;
            }
            l2 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
            u32 v0 = self->field_5cc;
            switch (v0) {
                case 0:
                    Unk_a9bd60(self, &l2);
                    break;
                case 1:
                    Unk_a9c4c0(self, &l2);
                    break;
                default:
                    Unk_a9d070(self, &l2);
                    break;
                case 2:
                    Unk_a9cb40(self, &l2);
                    break;
            }
            u64 v1 = self->field_4c0;
            if (v1 == 0) {
                return;
            }
            Unk_1500c40(v1);
            return;
        }
        default:
            return;
    }
}

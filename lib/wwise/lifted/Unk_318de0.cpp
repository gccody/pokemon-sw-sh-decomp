// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_308750_Self;
struct Unk_3187b0_T;
struct Unk_319150_T;
struct Unk_319260_Self;
struct Unk_319ea0_Self;
struct Unk_31ccf0_Self;
struct Unk_379b60_A;
template <typename> struct Unk_379b60_Ref;
struct Unk_318de0_Self_108 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_318de0_Self_108, field_18, 0x18);
struct Unk_318de0_Self {
    u64 _0[0x20];
    u32 field_100;
    u8 _104[0x4];
    Unk_318de0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_318de0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_318de0_Self, field_108, 0x108);
struct Unk_318de0_S0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_318de0_S0, field_68, 0x68);
struct Unk_318de0_S1 {
    u64 _0[0x1];
    Unk_318de0_S0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_318de0_S1, field_8, 0x8);
struct Unk_3190a0_Self {
    u64 _0[0x20];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_3190a0_Self, field_100, 0x100);
struct Unk_3190a0_S0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3190a0_S0, field_68, 0x68);
struct Unk_3190a0_S1 {
    u64 _0[0x1];
    Unk_3190a0_S0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3190a0_S1, field_8, 0x8);
struct Unk_319260_S1;
struct Unk_319260_S0 {
    u64 _0[0xe];
    u64 field_70;
    u8 field_78[0x8];
    Unk_319260_S1* field_80;
};
PKMN_OFFSET_ASSERT(Unk_319260_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_319260_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319260_S0, field_80, 0x80);
struct Unk_319260_S2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_319260_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_319260_S2, field_8, 0x8);
struct Unk_319260_S1 {
    Unk_319260_S1* field_0;
};
PKMN_OFFSET_ASSERT(Unk_319260_S1, field_0, 0x0);
struct Unk_237d8d0_0 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    u8 _8[0x10];
};
struct Unk_237d8d0_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237d8d0_28 {
    virtual void vf28_0();
};
struct Unk_237d8d0 : Unk_237d8d0_0, Unk_237d8d0_18, Unk_237d8d0_28 {
    void vf0();
    inline ~Unk_237d8d0();
};
struct Unk_319ea0_S2;
struct Unk_319ea0_S1;
struct Unk_319ea0_S0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    Unk_319ea0_S2* field_78;
    u8 _80[0x8];
    Unk_319ea0_S1* field_88;
};
PKMN_OFFSET_ASSERT(Unk_319ea0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_319ea0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319ea0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_319ea0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319ea0_S0, field_88, 0x88);
struct Unk_319ea0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_319ea0_S1 {
    u64 _0[0x6];
    Unk_319ea0_S1* field_30;
};
PKMN_OFFSET_ASSERT(Unk_319ea0_S1, field_30, 0x30);
struct Unk_237da40_0 {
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
    u8 _8[0x10];
};
struct Unk_237da40_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237da40_28 {
    virtual void vf28_0();
};
struct Unk_237da40 : Unk_237da40_0, Unk_237da40_18, Unk_237da40_28 {
    void vf0();
    inline ~Unk_237da40();
};
struct Unk_31ccf0_S1;
struct Unk_31ccf0_S0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    Unk_31ccf0_S1* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31ccf0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31ccf0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31ccf0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_31ccf0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31ccf0_S0, field_90, 0x90);
struct Unk_31ccf0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <> struct Unk_379b60_Ref<Unk_379b60_A> {
    void Clear();
};
struct Unk_237dea8_0 {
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
    u8 _8[0x10];
};
struct Unk_237dea8_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237dea8_28 {
    virtual void vf28_0();
};
struct Unk_237dea8 : Unk_237dea8_0, Unk_237dea8_18, Unk_237dea8_28 {
    void vf0();
    inline ~Unk_237dea8();
};
void Unk_30ba60(void*, u32, u32, u32, u32, f32);
u64 Unk_319150(Unk_319150_T*, u64);
void Unk_30ba00(void*);
void Unk_30ad30(void*);
void Unk_31deb0(void*);
void Unk_31b1c0(void*);
void Unk_308750(Unk_308750_Self*);
struct Unk_319260_Self : Unk_319260_S0 {};

inline Unk_237d8d0::~Unk_237d8d0() {
    Unk_319260_S0* self = reinterpret_cast<Unk_319260_S0*>(this);
    for (;;) {
        Unk_319260_S1* p0 = self->field_80;
        if (p0 == nullptr) {
            break;
        }
        Unk_319260_S1* p1 = p0->field_0;
        if (p1 != nullptr) {
            self->field_80 = p1;
            Unk_30ba00(p0);
        } else {
            reinterpret_cast<Unk_319260_S2*>(self->field_78)->field_0 = 0;
            reinterpret_cast<Unk_319260_S2*>(self->field_78)->field_8 = 0;
            Unk_30ba00(p0);
        }
    }
    reinterpret_cast<Unk_319260_S2*>(self->field_78)->field_0 = 0;
    reinterpret_cast<Unk_319260_S2*>(self->field_78)->field_8 = 0;
    Unk_30ad30(self);
}

struct Unk_319ea0_Self : Unk_319ea0_S0 {};

inline Unk_237da40::~Unk_237da40() {
    Unk_319ea0_S0* self = reinterpret_cast<Unk_319ea0_S0*>(this);
    self->field_68 = 0;
    self->field_70 = 0;
    Unk_319ea0_S1* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_319ea0_S1* p1 = p0;
        for (;;) {
            Unk_319ea0_S1* p2 = p1->field_30;
            if (p2 != nullptr) {
                self->field_88 = p2;
                Unk_31deb0(p1);
                Unk_319ea0_S1* p3 = self->field_88;
                if (p3 == nullptr) {
                    break;
                }
                p1 = p3;
            } else {
                self->field_88 = nullptr;
                Unk_31deb0(p1);
                Unk_319ea0_S1* p4 = self->field_88;
                if (p4 == nullptr) {
                    break;
                }
                p1 = p4;
            }
        }
    }
    Unk_319ea0_S2* p5 = self->field_78;
    if (p5 != nullptr) {
        p5->vf3();
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
}

struct Unk_31ccf0_Self : Unk_31ccf0_S0 {};

inline Unk_237dea8::~Unk_237dea8() {
    Unk_31ccf0_S0* self = reinterpret_cast<Unk_31ccf0_S0*>(this);
    self->field_68 = 0;
    self->field_70 = 0;
    Unk_31ccf0_S1* p0 = self->field_80;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
}

// 0x7100318de0
void Unk_318de0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4, f32 a5) {
    Unk_318de0_Self* self = static_cast<Unk_318de0_Self*>(a0);
    Unk_318de0_Self_108* p0 = self->field_108;
    if (p0->field_18 == 0) {
        return;
    }
    u32 v0 = self->field_100;
    void* p1 = &self->field_108;
    u64 v4;
    if (v0 != 0) {
        u64 v1 = 0;
        u64 v2 = 0;
        do {
            u64 v3 = reinterpret_cast<Unk_318de0_S1*>(reinterpret_cast<u64*>(self)[v1])->field_8->field_68 + v2;
            v1 = v1 + 1;
            v2 = v3;
        } while (static_cast<u64>(v0) != v1);
        v4 = v2;
    } else {
        v4 = 0;
    }
    Unk_30ba60(p0, static_cast<u32>(Unk_319150(static_cast<Unk_319150_T*>(p1), a1 - v4)), a2, a3, a4, a5);
}

// 0x71003190a0
u64 Unk_3190a0(Unk_3187b0_T* a0, u32 a1) {
    Unk_3190a0_Self* self = reinterpret_cast<Unk_3190a0_Self*>(a0);
    u32 v0 = self->field_100;
    if (v0 <= a1) {
        return 0;
    }
    u64 v1 = 0;
    u64 v2 = a1;
    do {
        u64 v3 = reinterpret_cast<Unk_3190a0_S1*>(reinterpret_cast<u64*>(self)[v2])->field_8->field_68;
        v1 = v3 + v1;
        v2 = v2 + 1;
    } while (static_cast<u64>(v0) != v2);
    return v1;
}

// 0x7100319260
void Unk_319260(Unk_319260_Self* a0) {
    reinterpret_cast<Unk_237d8d0*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237d8d0();
}

// 0x7100319ea0
void Unk_319ea0(Unk_319ea0_Self* a0) {
    reinterpret_cast<Unk_237da40*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237da40();
}

// 0x710031ccf0
void Unk_31ccf0(Unk_31ccf0_Self* a0) {
    reinterpret_cast<Unk_237dea8*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237dea8();
}

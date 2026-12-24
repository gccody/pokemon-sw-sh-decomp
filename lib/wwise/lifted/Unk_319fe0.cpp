// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_308750_Self;
struct Unk_319fe0_Self;
struct Unk_31cdd0_Self;
struct Unk_379b60_A;
template <typename> struct Unk_379b60_Ref;
struct Unk_319fe0_S2;
struct Unk_319fe0_S1;
struct Unk_319fe0_S0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    Unk_319fe0_S2* field_78;
    u8 _80[0x8];
    Unk_319fe0_S1* field_88;
};
PKMN_OFFSET_ASSERT(Unk_319fe0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_319fe0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319fe0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_319fe0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319fe0_S0, field_88, 0x88);
struct Unk_319fe0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_319fe0_S1 {
    u64 _0[0x6];
    Unk_319fe0_S1* field_30;
};
PKMN_OFFSET_ASSERT(Unk_319fe0_S1, field_30, 0x30);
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
struct Unk_31cdd0_S1;
struct Unk_31cdd0_S0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    Unk_31cdd0_S1* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31cdd0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31cdd0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31cdd0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_31cdd0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31cdd0_S0, field_90, 0x90);
struct Unk_31cdd0_S1 {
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
void Unk_31deb0(void*);
void Unk_31b1c0(void*);
void Unk_308750(Unk_308750_Self*);
struct Unk_319fe0_Self : Unk_319fe0_S0 {};

inline Unk_237da40::~Unk_237da40() {
    Unk_319fe0_S0* self = reinterpret_cast<Unk_319fe0_S0*>(this);
    self->field_68 = 0;
    self->field_70 = 0;
    Unk_319fe0_S1* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_319fe0_S1* p1 = p0;
        for (;;) {
            Unk_319fe0_S1* p2 = p1->field_30;
            if (p2 != nullptr) {
                self->field_88 = p2;
                Unk_31deb0(p1);
                Unk_319fe0_S1* p3 = self->field_88;
                if (p3 == nullptr) {
                    break;
                }
                p1 = p3;
            } else {
                self->field_88 = nullptr;
                Unk_31deb0(p1);
                Unk_319fe0_S1* p4 = self->field_88;
                if (p4 == nullptr) {
                    break;
                }
                p1 = p4;
            }
        }
    }
    Unk_319fe0_S2* p5 = self->field_78;
    if (p5 != nullptr) {
        p5->vf3();
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
    operator delete(self);
}

struct Unk_31cdd0_Self : Unk_31cdd0_S0 {};

inline Unk_237dea8::~Unk_237dea8() {
    Unk_31cdd0_S0* self = reinterpret_cast<Unk_31cdd0_S0*>(this);
    self->field_68 = 0;
    self->field_70 = 0;
    Unk_31cdd0_S1* p0 = self->field_80;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
    operator delete(self);
}

// 0x7100319fe0
void Unk_319fe0(Unk_319fe0_Self* a0) {
    reinterpret_cast<Unk_237da40*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237da40();
}

// 0x710031cdd0
void Unk_31cdd0(Unk_31cdd0_Self* a0) {
    reinterpret_cast<Unk_237dea8*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237dea8();
}

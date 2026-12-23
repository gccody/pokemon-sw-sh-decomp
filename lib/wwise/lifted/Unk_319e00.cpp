// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_379b60_A;
template <typename> struct Unk_379b60_Ref;
struct Unk_319e00_Self_78;
struct Unk_319e00_Self_88;
struct Unk_319e00_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    Unk_319e00_Self_78* field_78;
    u8 _80[0x8];
    Unk_319e00_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_319e00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_319e00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319e00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_319e00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319e00_Self, field_88, 0x88);
struct Unk_319e00_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_319e00_Self_88 {
    u64 _0[0x6];
    Unk_319e00_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_319e00_Self_88, field_30, 0x30);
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
    Unk_237da40() {}
};
struct Unk_319f40_Self_78;
struct Unk_319f40_Self_88;
struct Unk_319f40_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    Unk_319f40_Self_78* field_78;
    u8 _80[0x8];
    Unk_319f40_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_319f40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_319f40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319f40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_319f40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319f40_Self, field_88, 0x88);
struct Unk_319f40_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_319f40_Self_88 {
    u64 _0[0x6];
    Unk_319f40_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_319f40_Self_88, field_30, 0x30);
struct Unk_31cc80_Self_80;
struct Unk_31cc80_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    Unk_31cc80_Self_80* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31cc80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31cc80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31cc80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_31cc80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31cc80_Self, field_90, 0x90);
struct Unk_31cc80_Self_80 {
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
    Unk_237dea8() {}
};
struct Unk_31cd60_Self_80;
struct Unk_31cd60_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    Unk_31cd60_Self_80* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31cd60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31cd60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31cd60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_31cd60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31cd60_Self, field_90, 0x90);
struct Unk_31cd60_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_31deb0(void*);
void Unk_31b1c0(void*);
struct Unk_308750_Self;
void Unk_308750(Unk_308750_Self*);

// 0x7100319e00
void Unk_319e00(void* a0) {
    Unk_319e00_Self* self = static_cast<Unk_319e00_Self*>(a0);
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237da40;
    for (;;) {
        Unk_319e00_Self_88* p0 = self->field_88;
        if (p0 == nullptr) {
            break;
        }
        Unk_319e00_Self_88* p1 = p0->field_30;
        if (p1 == nullptr) {
            self->field_88 = nullptr;
            Unk_31deb0(p0);
        } else {
            self->field_88 = p1;
            Unk_31deb0(p0);
        }
    }
    Unk_319e00_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        p2->vf3();
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
}

// 0x7100319f40
void Unk_319f40(void* a0) {
    Unk_319f40_Self* self = static_cast<Unk_319f40_Self*>(a0);
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237da40;
    for (;;) {
        Unk_319f40_Self_88* p0 = self->field_88;
        if (p0 == nullptr) {
            break;
        }
        Unk_319f40_Self_88* p1 = p0->field_30;
        if (p1 == nullptr) {
            self->field_88 = nullptr;
            Unk_31deb0(p0);
        } else {
            self->field_88 = p1;
            Unk_31deb0(p0);
        }
    }
    Unk_319f40_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        p2->vf3();
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
    operator delete(self);
}

// 0x710031cc80
void Unk_31cc80(void* a0) {
    Unk_31cc80_Self* self = static_cast<Unk_31cc80_Self*>(a0);
    new (self) Unk_237dea8;
    Unk_31cc80_Self_80* p0 = self->field_80;
    self->field_68 = 0;
    self->field_70 = 0;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
}

// 0x710031cd60
void Unk_31cd60(void* a0) {
    Unk_31cd60_Self* self = static_cast<Unk_31cd60_Self*>(a0);
    new (self) Unk_237dea8;
    Unk_31cd60_Self_80* p0 = self->field_80;
    self->field_68 = 0;
    self->field_70 = 0;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(reinterpret_cast<Unk_308750_Self*>(self));
    operator delete(self);
}

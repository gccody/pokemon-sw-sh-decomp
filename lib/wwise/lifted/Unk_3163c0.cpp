// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_31a180;
struct Unk_31b050;
struct Unk_379b60_A;
template <typename> struct Unk_379b60_Ref;
struct Unk_3163c0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x32];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_3163c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3163c0_Self, field_42, 0x42);
struct Unk_319e00_Self_78;
struct Unk_319e00_Self_88;
struct Unk_319e00_Self {
    u8 _0[0x60];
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
    virtual void vf3(f64);
};
struct Unk_319e00_Self_88 {
    u8 _0[0x30];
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
    u8 _0[0x60];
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
    virtual void vf3(f64);
};
struct Unk_319f40_Self_88 {
    u8 _0[0x30];
    Unk_319f40_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_319f40_Self_88, field_30, 0x30);
struct Unk_31cc80_Self_80;
struct Unk_31cc80_Self {
    u8 _0[0x60];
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
    u8 _0[0x60];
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
struct Unk_31dc70_Local50 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31dc70_Local50, field_28, 0x28);
struct Unk_31dc70_Self_80 {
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
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(void*, void*, u64);
};
struct Unk_31dc70_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x68];
    Unk_31dc70_Self_80* field_80;
    u8 _88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31dc70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31dc70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31dc70_Self, field_90, 0x90);
struct Unk_31dd80_Self_30;
struct Unk_31dd80_Self {
    u8 _0[0x30];
    Unk_31dd80_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_31dd80_Self, field_30, 0x30);
struct Unk_31dd80_Self_30 {
    u8 _0[0x18];
    Unk_31dd80_Self_30* field_18;
};
PKMN_OFFSET_ASSERT(Unk_31dd80_Self_30, field_18, 0x18);
struct Unk_237df98 {
    virtual ~Unk_237df98();
    virtual void vf2();
    Unk_237df98() {}
};
void Unk_3163c0(void*);
f64 Unk_31deb0(void*);
void Unk_31b1c0(void*);
void Unk_308750(void*);
u64 Unk_31a180_get(const Unk_31a180*);
u32 Unk_31b050_get(const Unk_31b050*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003163c0
void Unk_3163c0(void* a0) {
    Unk_3163c0_Self* self = static_cast<Unk_3163c0_Self*>(a0);
    if (self->field_42 == 0) {
        void* p0 = self->field_8;
        if (p0 != nullptr) {
            Unk_3163c0(p0);
        }
    }
    self->field_42 = 1;
}

// 0x7100319e00
void Unk_319e00(void* a0, f64 a1) {
    Unk_319e00_Self* self = static_cast<Unk_319e00_Self*>(a0);
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237da40;
    Unk_319e00_Self_88* p0 = self->field_88;
    f64 v0;
    if (p0 == nullptr) {
        v0 = a1;
    } else {
        Unk_319e00_Self_88* p1 = p0;
        for (;;) {
            Unk_319e00_Self_88* p2 = p1->field_30;
            if (p2 == nullptr) {
                self->field_88 = nullptr;
                f64 r0 = Unk_31deb0(p1);
                Unk_319e00_Self_88* p3 = self->field_88;
                if (p3 == nullptr) {
                    v0 = r0;
                    break;
                }
                p1 = p3;
            } else {
                self->field_88 = p2;
                f64 r1 = Unk_31deb0(p1);
                Unk_319e00_Self_88* p4 = self->field_88;
                if (p4 == nullptr) {
                    v0 = r1;
                    break;
                }
                p1 = p4;
            }
        }
    }
    Unk_319e00_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        p5->vf3(v0);
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(self);
}

// 0x7100319f40
void Unk_319f40(void* a0, f64 a1) {
    Unk_319f40_Self* self = static_cast<Unk_319f40_Self*>(a0);
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237da40;
    Unk_319f40_Self_88* p0 = self->field_88;
    f64 v0;
    if (p0 == nullptr) {
        v0 = a1;
    } else {
        Unk_319f40_Self_88* p1 = p0;
        for (;;) {
            Unk_319f40_Self_88* p2 = p1->field_30;
            if (p2 == nullptr) {
                self->field_88 = nullptr;
                f64 r0 = Unk_31deb0(p1);
                Unk_319f40_Self_88* p3 = self->field_88;
                if (p3 == nullptr) {
                    v0 = r0;
                    break;
                }
                p1 = p3;
            } else {
                self->field_88 = p2;
                f64 r1 = Unk_31deb0(p1);
                Unk_319f40_Self_88* p4 = self->field_88;
                if (p4 == nullptr) {
                    v0 = r1;
                    break;
                }
                p1 = p4;
            }
        }
    }
    Unk_319f40_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        p5->vf3(v0);
    }
    Unk_31b1c0(self->field_60);
    Unk_308750(self);
    operator delete(self);
}

// 0x710031cc80
void Unk_31cc80(void* a0) {
    Unk_31cc80_Self* self = static_cast<Unk_31cc80_Self*>(a0);
    Unk_31cc80_Self_80* p0 = self->field_80;
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237dea8;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(self);
}

// 0x710031cd60
void Unk_31cd60(void* a0) {
    Unk_31cd60_Self* self = static_cast<Unk_31cd60_Self*>(a0);
    Unk_31cd60_Self_80* p0 = self->field_80;
    self->field_68 = 0;
    self->field_70 = 0;
    new (self) Unk_237dea8;
    if (p0 != nullptr) {
        p0->vf3();
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_90)->Clear();
    Unk_31b1c0(self->field_60);
    Unk_308750(self);
    operator delete(self);
}

// 0x710031dc70
void Unk_31dc70(void* a0) {
    Unk_31dc70_Self* self = static_cast<Unk_31dc70_Self*>(a0);
    Unk_31dc70_Local50 l0;
    l0.field_28 = 0;
    l0.field_20 = 0;
    l0.field_8 = -256;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = Unk_31a180_get(static_cast<const Unk_31a180*>(self->field_10));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1c) = Unk_31b050_get(static_cast<const Unk_31b050*>(self->field_10));
    l0.field_24 = 2;
    self->field_80->vf41(&l0, self->field_90, 1);
}

// 0x710031dd80
void Unk_31dd80(void* a0) {
    Unk_31dd80_Self* self = static_cast<Unk_31dd80_Self*>(a0);
    Unk_31dd80_Self_30* p0 = self->field_30;
    new (self) Unk_237df98;
    if (p0 != nullptr) {
        Unk_31dd80_Self_30* p1 = p0;
        for (;;) {
            Unk_31dd80_Self_30* p2 = p1->field_18;
            if (p2 != nullptr) {
                self->field_30 = p2;
                Unk_3047c0(Unk_237e820, p1);
                Unk_31dd80_Self_30* p3 = self->field_30;
                if (p3 == nullptr) {
                    break;
                }
                p1 = p3;
            } else {
                self->field_30 = nullptr;
                Unk_3047c0(Unk_237e820, p1);
                Unk_31dd80_Self_30* p4 = self->field_30;
                if (p4 == nullptr) {
                    operator delete(self);
                    return;
                }
                p1 = p4;
            }
        }
    }
    operator delete(self);
}

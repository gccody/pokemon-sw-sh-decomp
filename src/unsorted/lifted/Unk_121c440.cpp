// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115a6e0;
struct Unk_1174cb0;
struct Unk_11b2a40;
struct Unk_241c218_Self;
struct Unk_121c440_Self_68;
struct Unk_121c440_Self {
    u8 _0[0x68];
    Unk_121c440_Self_68* field_68;
    u8 _70[0x18];
    u64 field_88;
    void* field_90;
    void* field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_121c440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_121c440_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_121c440_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_121c440_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_121c440_Self, field_a0, 0xa0);
struct Unk_121c440_Result;
struct Unk_121c440_Self_68_60 {
    virtual Unk_121c440_Result* vf0();
    u8 _8[0x5f0];
    bool field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_121c440_Self_68_60, field_5f8, 0x5f8);
struct Unk_121c440_Self_68 {
    u8 _0[0x60];
    Unk_121c440_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121c440_Self_68, field_60, 0x60);
struct Unk_121c440_Result {
    Unk_121c440_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_121c440_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_121c440_Result* Unk_GetType();
};
struct Unk_121fdf0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_121fdf0_Local28_0;
struct Unk_121fdf0_Local28 {
    Unk_121fdf0_Local28() {}
    Unk_121fdf0_Local28(const Unk_121fdf0_Local28&);
    Unk_121fdf0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_121fdf0_Local28, field_0, 0x0);
struct Unk_121fdf0_Self_0 {
    u8 _0[0x90];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_121fdf0_Self_0, field_90, 0x90);
struct Unk_121fdf0_Self {
    Unk_121fdf0_Self_0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_121fdf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121fdf0_Self, field_8, 0x8);
struct Unk_121fdf0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121fdf0_Local28_0, field_48, 0x48);
void Unk_11730e0(Unk_241c218_Self*);
bool Unk_1172950(u64);
void Unk_1172e40(Unk_241c218_Self*);
bool Unk_11b2a40_check(const Unk_11b2a40*);
void Unk_11b2ba0(void*, bool, bool);
u32 Unk_1174cb0_getField350(const Unk_1174cb0*);
u32 Unk_1173020(const Unk_241c218_Self*);
Unk_121fdf0_Local28 Unk_1278bb0();
u64 Unk_117bfa0(u64, u32);
u64 Unk_115a6e0_getField308(const Unk_115a6e0*);
void Unk_115cb50(void*, u32, f32);

// 0x710121c440
void Unk_121c440(void* a0) {
    Unk_121c440_Self* self = static_cast<Unk_121c440_Self*>(a0);
    Unk_11730e0(static_cast<Unk_241c218_Self*>(self->field_90));
    self->field_a0 = false;
    if (Unk_1172950(reinterpret_cast<u64>(self->field_90))) {
        Unk_1172e40(static_cast<Unk_241c218_Self*>(self->field_90));
    }
    if (Unk_11b2a40_check(static_cast<const Unk_11b2a40*>(self->field_98))) {
        Unk_121c440_Self_68_60* p0 = self->field_68->field_60;
        Unk_121c440_Result* r0 = p0->vf0();
        Unk_121c440_Result* r1 = Unk_241cb78::Unk_GetType();
        Unk_121c440_Result* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_121c440_Result* p2 = p1->field_0;
            p1 = p2;
        }
        Unk_11b2ba0(self->field_98, 0, p0->field_5f8);
    }
    self->field_88 = 0;
}

// 0x710121fdf0
bool Unk_121fdf0(void* a0, void* a1) {
    Unk_121fdf0_Self* self = static_cast<Unk_121fdf0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_121fdf0_Self_0* p1 = self->field_0;
    u32 r0 = Unk_1174cb0_getField350(static_cast<const Unk_1174cb0*>(p0));
    void* p2 = p1->field_90;
    u32 r1 = Unk_1173020(static_cast<const Unk_241c218_Self*>(p2));
    if (r0 == r1) {
        return false;
    }
    Unk_121fdf0_Local28 l0 = Unk_1278bb0();
    Unk_121fdf0_Local28_0* p3 = l0.field_0;
    u64 r2 = Unk_117bfa0(reinterpret_cast<u64>(p3), r0);
    u64* p4 = self->field_8;
    *p4 = r2;
    Unk_121fdf0_Local28_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_121fdf0_Local28_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return true;
}

// 0x710121feb0
void Unk_121feb0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p0 = *p1_;
    u64 v0 = *self;
    *p0 = v0;
}

// 0x710121fef0
void Unk_121fef0(void* a0, void* a1) {
    u32* self = static_cast<u32*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *self;
    *p0 = v0;
}

// 0x710121ff30
void Unk_121ff30(void* a0, void* a1) {
    u32* self = static_cast<u32*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *self;
    *p0 = v0;
}

// 0x7101220e90
void Unk_1220e90(void* a0, void* a1) {
    u64** self = static_cast<u64**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(p0)) != **self) {
        return;
    }
    Unk_115cb50(p0, 1, 0.0f);
}

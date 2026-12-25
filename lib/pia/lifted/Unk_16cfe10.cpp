// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_16ca680;
struct Unk_1749da0;
struct Unk_16cfe10_Self {
    u64 _0[0x29];
    u32 field_148;
    u8 _14c[0x2c];
    u8 field_178[0xf0];
    u8 field_268[0x1558];
    u16 field_17c0;
    bool field_17c2;
    u8 _17c3[0x1];
    bool field_17c4;
    u8 _17c5[0x3];
    u32 field_17c8;
    u8 _17cc[0x94];
    void* field_1860;
};
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_17c0, 0x17c0);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_17c2, 0x17c2);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_17c4, 0x17c4);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_17c8, 0x17c8);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Self, field_1860, 0x1860);
struct Unk_16ca680_Result {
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
};
struct Unk_16ccdb0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    u8 _8[0x80];
    u64 field_88;
    u64 field_90;
    u8 _98[0x1];
    u8 field_99;
    u8 _9a[0x2];
    u32 field_9c;
    u8 _a0[0x4];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_a4, 0xa4);
struct Unk_16cfe10_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16cfe10_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16cfe10_Local40, field_8, 0x8);
void Unk_16cffb0(void*, u32);
u32 Unk_1749da0_get(const Unk_1749da0*);
Unk_16ca680_Result* Unk_16ca680_get(const Unk_16ca680*);
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
void Unk_16cd370(void*, void*);
Unk_16ccdb0_Result* Unk_16ccdb0(void*, u32);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
void Unk_16cd490(void*, u32);
void Unk_16cecf0(void*, void*);
extern s32 Unk_245c948;

// 0x71016cfe10
void Unk_16cfe10(void* a0, void* a1, bool a2) {
    Unk_16cfe10_Self* self = static_cast<Unk_16cfe10_Self*>(a0);
    Unk_16cffb0(self, Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
    u32 v0 = self->field_17c8;
    if (v0 == Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1))) {
        self->field_17c8 = 0;
        self->field_17c0 = 0;
        self->field_17c2 = false;
        if (self->field_148 == 1) {
            void* p0 = self->field_1860;
            void* p1 = &self->field_148;
            if (p0 != nullptr && Unk_16ca680_get(static_cast<const Unk_16ca680*>(p0)) != nullptr) {
                Unk_16ca680_Result* r0 = Unk_16ca680_get(static_cast<const Unk_16ca680*>(self->field_1860));
                r0->vf11();
            }
            if (self->field_148 == 1) {
                Unk_1655290(reinterpret_cast<Unk_1655080*>(p1));
            }
        }
        self->field_17c4 = false;
    }
    void* p2 = self->field_178;
    if (a2) {
        Unk_16cd370(p2, a1);
    } else {
        Unk_16ccdb0_Result* r1 = Unk_16ccdb0(p2, Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
        if (r1 != nullptr && r1->field_9c != static_cast<u32>(-1)) {
            r1->field_99 = 1;
            r1->field_a4 = 1;
            s32 v1 = Unk_245c948;
            u64 v2 = *Unk_165c6b0();
            Unk_16cfe10_Local40 l0;
            l0.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
            r1->field_90 = l0.field_0 + v2 * v1;
            l0.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
            r1->field_88 = l0.field_0;
            l0.field_8 = 0;
            l0.field_0 = 0x20000;
            r1->vf2(&l0);
            return;
        }
        Unk_16cd490(p2, Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
    }
    Unk_16cecf0(self->field_268, a1);
}

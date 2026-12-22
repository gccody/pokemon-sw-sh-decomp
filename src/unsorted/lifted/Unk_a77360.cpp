// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1505a20;
struct Unk_a77360_Self_80_198 {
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
    virtual void vf14(u32, u32);
};
struct Unk_a77360_Self_80;
struct Unk_a77360_Self {
    u8 _0[0x80];
    Unk_a77360_Self_80* field_80;
    u32 field_88;
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
    u8 _94[0x1c];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a77360_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a77360_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_a77360_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_a77360_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a77360_Self, field_b0, 0xb0);
struct Unk_a77360_Self_80 {
    u8 _0[0x198];
    Unk_a77360_Self_80_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_a77360_Self_80, field_198, 0x198);
void Unk_15032c0(void*);
void Unk_1503210(void*, void*);
void Unk_1503280(void*, void*, bool);
bool Unk_1505a20_check(const Unk_1505a20*);

// 0x7100a77360
void Unk_a77360(void* a0) {
    Unk_a77360_Self* self = static_cast<Unk_a77360_Self*>(a0);
    Unk_a77360_Self_80* p0 = self->field_80;
    Unk_15032c0(p0);
    void* p1 = self->field_b0;
    if (p1 != nullptr) {
        Unk_a77360_Self_80* p2 = self->field_80;
        Unk_1503210(p2, p1);
    }
    u32 v0 = self->field_88;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return;
            }
            u8 v1 = self->field_8c;
            if (v1 == 0) {
                return;
            }
            self->field_88 = 1;
        }
        u32 v2 = self->field_90;
        if (v2 != 0) {
            Unk_a77360_Self_80* p3 = self->field_80;
            Unk_1503280(p3, &self->field_90, 1);
            self->field_88 = 2;
            return;
        }
    } else {
        Unk_a77360_Self_80* p4 = self->field_80;
        if (!Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(p4))) {
            return;
        }
        u32 v3 = self->field_90;
        if (v3 != 0) {
            u8 v4 = self->field_8c;
            Unk_a77360_Self_80* p5 = self->field_80;
            if (v4 != 0) {
                Unk_1503280(p5, &self->field_90, 1);
                self->field_8c = 0;
                return;
            }
            Unk_a77360_Self_80_198* p6 = p5->field_198;
            p6->vf14(1, 0);
            self->field_88 = 0;
            return;
        }
    }
    self->field_8c = 0;
    self->field_88 = 0;
}

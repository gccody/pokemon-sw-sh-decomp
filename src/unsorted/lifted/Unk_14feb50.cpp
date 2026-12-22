// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_2444570;
struct Unk_14feb50_Self_98;
struct Unk_14feb50_Self {
    u8 _0[0x85];
    u8 field_85;
    u8 _86[0x12];
    Unk_14feb50_Self_98* field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x28];
    u8 field_f0;
    u8 _f1[0x53];
    u32 field_144;
    u32 field_148;
    u32 field_14c;
    u64 field_150;
    u8 _158[0x18];
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14feb50_Self, field_1d8, 0x1d8);
struct Unk_14feb50_Self_98 {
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
    virtual void vf12(void*);
    virtual void vf13();
    virtual bool vf14(void*);
    virtual void vf15();
    virtual void vf16(void*, f32);
};
void Unk_14e1a60(Unk_2444570*, u32);
void Unk_14e1b60_set(Unk_14e1b60*, bool);

// 0x71014feb50
void Unk_14feb50(void* a0) {
    Unk_14feb50_Self* self = static_cast<Unk_14feb50_Self*>(a0);
    u32 l0;
    u32 v0;
    Unk_14feb50_Self_98* p0;
    u64 v1;
    Unk_14feb50_Self_98* p1;
    u64 v2;
    u64* p2;
    Unk_14feb50_Self_98** p3;
    u64 v3;
    Unk_14feb50_Self_98* p4;
    Unk_14feb50_Self_98* p5;
    u64 v4;
    u32 v5;
    u64 v6;
    u64 v7;
    u64 v8;
    u32 v9;
    void* p6;
    Unk_14feb50_Self_98** p7;
    v0 = self->field_144;
    switch (v0) {
        case 0:
            if (self->field_f0 == 0) {
                break;
            }
            self->field_f0 = 0;
            self->field_144 = 1;
            break;
        case 1: {
            Unk_14e1a60(reinterpret_cast<Unk_2444570*>(self), 0);
            p0 = self->field_98;
            v1 = self->field_c0;
            if (v1 != 0xcbf29ce484222645 && v1 != 0) {
                p0->vf12(&self->field_c0);
            }
            p1 = self->field_98;
            v2 = self->field_1d0;
            if (v2 != 0xcbf29ce484222645 && v2 != 0) {
                p1->vf12(&self->field_1d0);
            }
            self->field_144 = 2;
            p2 = &self->field_c0;
            p3 = &self->field_98;
        label0:;
            v3 = *p2;
            p4 = *p3;
            if (v3 != 0xcbf29ce484222645 && v3 != 0) {
                if (!p4->vf14(p2)) {
                    break;
                }
            }
            p5 = *p3;
            v4 = self->field_1d0;
            if (v4 != 0xcbf29ce484222645 && v4 != 0 && !p5->vf14(&self->field_1d0)) {
                break;
            }
            self->field_144 = 3;
        label1:;
            v5 = self->field_14c;
            self->field_144 = 0;
            self->field_14c = v5 + 1 >= self->field_148 ? 0 : v5 + 1;
            v6 = self->field_1d8;
            if (v6 != 0xcbf29ce484222645 && v6 != 0) {
                self->field_98->vf12(&self->field_1d8);
                self->field_98->vf16(&self->field_1d8, static_cast<f32>(self->field_14c));
            }
            v7 = self->field_1d0;
            if (v7 != 0xcbf29ce484222645 && v7 != 0) {
                self->field_98->vf12(&self->field_1d0);
                self->field_98->vf16(&self->field_1d0, 0.0f);
            }
            v8 = self->field_150;
            if (v8 != 0) {
                self->field_85 = 1;
                v9 = self->field_14c;
                p6 = self->field_170;
                l0 = v9;
                reinterpret_cast<void (*)(void*, void*)>(v8)(p6, &l0);
            }
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            break;
        }
        case 2: {
            p7 = &self->field_98;
            p2 = &self->field_c0;
            p3 = p7;
            goto label0;
        }
        case 3:
            goto label1;
    }
}

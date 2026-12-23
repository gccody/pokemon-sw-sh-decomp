// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c99890_Self_88 {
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
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(void*, f32);
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual f32 vf56(void*, f32);
    u8 _8[0x434];
    u8 field_43c;
};
PKMN_OFFSET_ASSERT(Unk_c99890_Self_88, field_43c, 0x43c);
struct Unk_c99890_Self {
    u64 _0[0x11];
    Unk_c99890_Self_88* field_88;
    u8 _90[0x64];
    f32 field_f4;
    u8 _f8[0x8];
    u32 field_100;
    u8 _104[0x40];
    f32 field_144;
    f32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_c99890_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c99890_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_c99890_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c99890_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_c99890_Self, field_148, 0x148);
struct Unk_c99890_Self_88_0 {
    u64 _0[0x35];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_c99890_Self_88_0, field_1a8, 0x1a8);
extern u8 Unk_27d9bd0;
extern u8 Unk_27dc3b0;

// 0x7100c99890
void Unk_c99890(void* a0, u32) {
    Unk_c99890_Self* self = static_cast<Unk_c99890_Self*>(a0);
    Unk_c99890_Self_88* p0;
    f32 r0;
    f32 v0;
    f32 r1;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 v5;
    f32 v6;
    f32 v7;
    f32 v8;
    f32 v9;
    f32 v10;
    Unk_c99890_Self_88* p1;
    u64 v11;
    f32 v12;
    u32 v13;
    u64 v14;
    Unk_c99890_Self_88* p2;
    f32 v15;
    f32 v16;
    Unk_c99890_Self_88* p3;
    u64 v17;
    f32 v18;
    p0 = self->field_88;
    if (p0->field_43c != 0) {
        r0 = p0->vf56(reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + 0x43c), 0.0f);
        v0 = r0;
    } else {
        r1 = p0->vf47(&Unk_27d9bd0, 0.0f);
        v0 = r1;
    }
    v1 = self->field_144;
    v2 = self->field_f4;
    v3 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) + (v0 > v1 ? 0x148 : 0xf8));
    if (!(v0 < v2)) {
        if (v0 > v2) {
            v4 = v0 - v3;
            if (v4 < v2) {
                goto label0;
            }
            v5 = v4;
        } else {
            v5 = v0;
        }
        goto label1;
    }
    v6 = v0 + v3;
    if (!(v6 > v2)) {
        v5 = v6;
    label1:;
        if (v0 <= v1 && v5 > v1) {
            v7 = self->field_148;
            if (!(v1 < v2)) {
                if (v1 > v2) {
                    v8 = v1 - v7;
                    if (v8 < v2) {
                        goto label2;
                    }
                    v9 = v8;
                    v10 = v7;
                label3:;
                    p1 = self->field_88;
                    v11 = (*reinterpret_cast<Unk_c99890_Self_88_0**>(p1))->field_1a8;
                    if (v9 > v1) {
                        reinterpret_cast<void (*)(void*, void*, u32, f32, f32, f32, f32)>(v11)(
                            p1, &Unk_27dc3b0, 0, v10, v1, v2, v3);
                        v12 = v9;
                    label4:;
                        self->field_88->vf48(&Unk_27d9bd0, v12);
                        if (v12 < self->field_144) {
                            v13 = self->field_100 + 1;
                        } else {
                            v13 = 0;
                        }
                        self->field_100 = v13;
                        return;
                    }
                    v14 = v11;
                    p2 = p1;
                    v15 = v10;
                    v16 = v9;
                } else {
                    p3 = self->field_88;
                    v17 = (*reinterpret_cast<Unk_c99890_Self_88_0**>(p3))->field_1a8;
                    v14 = v17;
                    p2 = p3;
                    v15 = v7;
                    v16 = v1;
                }
                reinterpret_cast<void (*)(void*, void*, u32, f32, f32, f32, f32)>(v14)(
                    p2, &Unk_27dc3b0, 1, v15, v1, v2, v3);
                v12 = v16;
                goto label4;
            }
            v18 = v1 + v7;
            if (!(v18 > v2)) {
                v9 = v18;
                v10 = v7;
                goto label3;
            }
        label2:;
            v9 = v2;
            v10 = v7;
        } else {
            v9 = v5;
            v10 = v0;
        }
        goto label3;
    }
label0:;
    v5 = v2;
    goto label1;
}

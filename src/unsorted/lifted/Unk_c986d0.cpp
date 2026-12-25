// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c986d0_Self_88;
struct Unk_c986d0_Self {
    u64 _0[0x11];
    Unk_c986d0_Self_88* field_88;
    u8 _90[0x28];
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    u8 _c4[0x2c];
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    u8 _fc[0x4];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self, field_100, 0x100);
struct Unk_c986d0_Self_88 {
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
    virtual void vf48(void*, f32, f32);
    virtual void vf49();
    virtual void vf50();
    virtual bool vf51(void*, u32, f32, f32, f32);
    virtual void vf52();
    virtual void vf53(void*, bool);
    virtual void vf54();
    virtual void vf55();
    virtual f32 vf56(void*, f32);
    u8 _8[0x434];
    u8 field_43c;
    u8 _43d[0x16b];
    u32 field_5a8;
};
PKMN_OFFSET_ASSERT(Unk_c986d0_Self_88, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_c986d0_Self_88, field_5a8, 0x5a8);
bool Unk_d42e80_call(void*);
void Unk_c99890(void*, u32);
extern u8 Unk_27dc3b0;
extern u8 Unk_27d9bd0;

// 0x7100c986d0
void Unk_c986d0(void* a0) {
    Unk_c986d0_Self* self = static_cast<Unk_c986d0_Self*>(a0);
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    bool r0;
    Unk_c986d0_Self_88* p0;
    bool r1;
    u32 v5;
    Unk_c986d0_Self_88* p1;
    f32 r2;
    f32 v6;
    f32 r3;
    f32 v7;
    f32 v8;
    f32 v9;
    f32 v10;
    f32 v11;
    u32 v12;
    bool v13;
    bool v14;
    v0 = self->field_bc;
    v1 = self->field_c0;
    v2 = self->field_f0;
    v3 = (v1 - v0) * v2;
    v4 = v0 + v3;
    self->field_b8 = v4;
    r0 = self->field_88->vf51(&Unk_27dc3b0, 0, v4, v3, v2);
    p0 = self->field_88;
    if (p0->field_5a8 == 2) {
        r1 = Unk_d42e80_call(p0);
        v5 = !r1;
        if (!((r0 ^ v5) & 1)) {
            if (r1) {
                label0:;
                p1 = self->field_88;
                if (p1->field_43c != 0) {
                    r2 = p1->vf56(reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + 0x43c), 0.0f);
                    v6 = r2;
                } else {
                    r3 = p1->vf47(&Unk_27d9bd0, 0.0f);
                    v6 = r3;
                }
                v7 = self->field_f4;
                v8 = self->field_f8;
                if (!(v6 < v7)) {
                    if (v6 > v7) {
                        v9 = v6 - v8;
                        if (v9 < v7) {
                            goto label1;
                        }
                        v10 = v9;
                    } else {
                        v10 = v6;
                    }
                    goto label2;
                }
                v11 = v6 + v8;
                if (!(v11 > v7)) {
                    v10 = v11;
                    label2:;
                    self->field_88->vf48(&Unk_27d9bd0, v10, v8);
                    if (v10 < 1.6f) {
                        v12 = self->field_100 + 1;
                    } else {
                        v12 = 0;
                    }
                    self->field_100 = v12;
                    return;
                }
                label1:;
                v10 = v7;
                goto label2;
            }
            Unk_c99890(self, 0);
            return;
        }
        v13 = v5 != 0;
        v14 = true;
    } else {
        v13 = false;
        v14 = r0;
    }
    if (v14) {
        self->field_88->vf53(&Unk_27dc3b0, v13);
        if (v13) {
            Unk_c99890(self, 0);
            return;
        }
    }
    goto label0;
}

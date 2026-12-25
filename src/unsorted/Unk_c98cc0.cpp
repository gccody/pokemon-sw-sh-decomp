// Scope: common
#include <types.h>
struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c98cc0_Self_88_408_0;
struct Unk_c98cc0_Self_88 {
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
    virtual void vf47();
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x400];
    Unk_c98cc0_Self_88_408_0** field_408;
    Unk_c98cc0_Self_88_408_0** field_410;
    u8 _418[0x294];
    u8 field_6ac;
};
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self_88, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self_88, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self_88, field_6ac, 0x6ac);
struct Unk_c98cc0_Self_88_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c98cc0_Self {
    u64 _0[0x11];
    Unk_c98cc0_Self_88* field_88;
    u8 _90[0x130];
    bool field_1c0;
    u8 _1c1[0x3];
    u32 field_1c4;
};
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self, field_1c4, 0x1c4);
struct Unk_c98cc0_Self_88_408_0 {
    u64 _0[0xc];
    Unk_c98cc0_Self_88_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c98cc0_Self_88_408_0, field_60, 0x60);
void* Unk_b4a5e0();
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
f32 Unk_5b93c0(const Unk_5b9220_Motion&);
bool Unk_cf15b0(void*);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;
extern u8 Unk_27dc6f0;
extern u8 Unk_27dc750;

// 0x7100c98cc0
void Unk_c98cc0(void* a0) {
    Unk_c98cc0_Self* self = static_cast<Unk_c98cc0_Self*>(a0);
    Unk_5b9220_Motion l0;
    Unk_c98cc0_Self_88* p0;
    Unk_c98cc0_Self_88_408_0** p1;
    Unk_c98cc0_Self_88_408_0* p2;
    Unk_c98cc0_Self_88_408_0_60* p3;
    void* r0;
    void* r1;
    bool v0;
    void* p4;
    u32 v1;
    u32 v2;
    Unk_c98cc0_Self_88* p5;
label0:;
    if (self->field_1c0) {
    label1:;
        p0 = self->field_88;
        p1 = p0->field_408;
        if (p1 != p0->field_410) {
        label2:;
            p2 = *p1;
            if (p2 != nullptr) {
            label3:;
                p3 = p2->field_60;
                if (p3 != nullptr) {
                label4:;
                    r0 = p3->vf0();
                    r1 = Unk_b4a5e0();
                label5:;
                    v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1));
                } else {
                label6:;
                    v0 = false;
                }
            } else {
            label7:;
                v0 = false;
            }
        } else {
        label8:;
            v0 = false;
        }
    label9:;
        if (!v0) {
        label10:;
            p4 = nullptr;
        } else {
        label11:;
            p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    label12:;
        l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p4));
        v1 = self->field_1c4;
        switch (v1) {
            case 0: {
            label13:;
                v2 = 1;
            label14:;
                self->field_1c4 = v2;
                return;
            }
            case 1:
            label15:;
                if (Unk_5b9400(l0)) {
                label16:;
                    return;
                }
            label17:;
                ++self->field_1c4;
            case 2:
            label18:;
                if (Unk_5b93c0(l0) < 1.0f) {
                label19:;
                    return;
                }
            label20:;
                ++self->field_1c4;
            case 3: {
            label21:;
                self->field_88->vf48(&Unk_27d9bd0, Unk_1f24fe8);
            label22:;
                v2 = self->field_1c4 + 1;
                self->field_1c4 = v2;
                return;
            }
            case 4:
            label23:;
                if (Unk_5b9400(l0)) {
                label24:;
                    return;
                }
            label25:;
                ++self->field_1c4;
            case 5:
            label26:;
                self->field_1c0 = false;
                self->field_1c4 = 0;
            label27:;
                return;
            default:
            label28:;
                return;
        }
    }
label29:;
    if (self->field_1c4 != 0) {
    label30:;
        return;
    }
label31:;
    if (!Unk_cf15b0(self->field_88)) {
    label32:;
        return;
    }
label33:;
    p5 = self->field_88;
    if (p5->field_6ac != 0) {
    label34:;
        p5->vf50(&Unk_27dc6f0, 6);
        self->field_88->vf54(&Unk_27dc750);
    }
    v2 = self->field_1c4 + 1;
    self->field_1c4 = v2;
}

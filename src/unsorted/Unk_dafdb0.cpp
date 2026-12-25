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
struct Unk_dafdb0_Self_88_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_dafdb0_Self_88;
struct Unk_dafdb0_Self {
    u64 _0[0x11];
    Unk_dafdb0_Self_88* field_88;
    u8 _90[0x60];
    bool field_f0;
    u8 _f1[0x3];
    u32 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self, field_f4, 0xf4);
struct Unk_dafdb0_Self_88_408_0;
struct Unk_dafdb0_Self_88 {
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
    u8 _8[0x400];
    Unk_dafdb0_Self_88_408_0** field_408;
    Unk_dafdb0_Self_88_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self_88, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self_88, field_410, 0x410);
struct Unk_dafdb0_Self_88_408_0 {
    u64 _0[0xc];
    Unk_dafdb0_Self_88_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dafdb0_Self_88_408_0, field_60, 0x60);
void* Unk_b4a5e0();
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
f32 Unk_5b93c0(const Unk_5b9220_Motion&);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;

// 0x7100dafdb0
void Unk_dafdb0(void* a0) {
    Unk_dafdb0_Self* self = static_cast<Unk_dafdb0_Self*>(a0);
    if (!self->field_f0) {
        return;
    }
    Unk_dafdb0_Self_88* p0 = self->field_88;
    Unk_dafdb0_Self_88_408_0** p1 = p0->field_408;
    void* p4;
    if (p1 != p0->field_410) {
        Unk_dafdb0_Self_88_408_0* p2 = *p1;
        if (p2 != nullptr) {
            Unk_dafdb0_Self_88_408_0_60* p3 = p2->field_60;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                void* r1 = Unk_b4a5e0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_5b9220_Motion l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p4));
    u32 v0 = self->field_f4;
    switch (v0) {
        case 0:
            self->field_f4 = 1;
            break;
        case 1:
            if (Unk_5b9400(l0)) {
                break;
            }
            ++self->field_f4;
        case 2:
            if (Unk_5b93c0(l0) < 1.0f) {
                break;
            }
            self->field_88->vf48(&Unk_27d9bd0, Unk_1f24fe8);
            ++self->field_f4;
            break;
        case 3:
            if (Unk_5b9400(l0)) {
                break;
            }
            ++self->field_f4;
        case 4:
            self->field_f0 = false;
            break;
    }
}

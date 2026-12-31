// Scope: common
#include <types.h>
struct Unk_3bdca0;
struct Unk_309390_Target {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void Unk_vf12(u64 a1, f32 a2, bool a3);
};
struct Unk_309390_Time {
    u32 field_0;
    u32 field_4;
};
struct Unk_3bdd90_Params {
    void* field_0;
    u64 field_8;
    f32 field_10;
    f32 field_14;
    Unk_309390_Time field_18;
    bool field_20;
    bool field_21;
    bool field_22;

    Unk_3bdd90_Params(void* a0, u64 a1, f32 a2, f32 a3, u32 a4, u32 a4b, bool a5, bool a6, bool a7)
        : field_0(a0), field_8(a1), field_10(a2), field_14(a3), field_18{a4, a4b}, field_20(a5), field_21(a6), field_22(a7) {}
};
void* Unk_3bdd90(Unk_3bdca0* self, Unk_3bdd90_Params* params, bool paused, u32 kind);
struct Unk_3bd6b0;
void Unk_3be290(void* a0, Unk_3bd6b0* a1, u64 a2, f32 a6, u32 a3, u32 a4, u32 a5);
extern void* Unk_24bbbe8;
struct Unk_309390_Self : Unk_309390_Target {
    u8 _8[0x20];
    u8 field_28[0x18];
    void* field_40;
    u8 _48[0x10];
    u16 field_58;
};
// 0x7100309390
void Unk_309390(Unk_309390_Self* self, Unk_309390_Time* a1) {
    ++self->field_58;
    if (self->field_40 != nullptr) {
        Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(self->field_40), 0x4000000, 0.0f,
                   a1->field_0, a1->field_4, 0);
        return;
    }
    Unk_3bdd90_Params params(self->field_28, 0x4000000, 1.0f, 0.0f, a1->field_0, a1->field_4, false, true, false);
    self->field_40 = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0);
    if (self->field_40 == nullptr)
        self->Unk_vf12(params.field_8, params.field_14, true);
}

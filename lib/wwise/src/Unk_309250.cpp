// Scope: common
// Stops a playing node, over a time if it is given one.
#include <types.h>

struct Unk_305720_Obj;
struct Unk_3bdca0;
struct Unk_3bdd90_Params;
struct Unk_309250_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u64, u32, f32);
    u8 _8[0x20];
    u8 field_28[0x10];
    void* field_38;
    u8 _40[0x1a];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_309250_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_309250_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_309250_Self, field_5a, 0x5a);

struct Unk_309250_Arg1 {
    s32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_309250_Arg1, field_4, 0x4);

struct Unk_309250_Params {
    Unk_309250_Params(void* a, u64 b, f32 c, s32 d, u32 e)
        : field_0(a),
          field_8(b),
          field_10(c),
          field_14(0),
          field_18(d),
          field_1c(e),
          field_20(false),
          field_21(true),
          field_22(false) {}
    void* field_0;
    u64 field_8;
    f32 field_10;
    f32 field_14;
    s32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
};
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_309250_Params, field_22, 0x22);

struct Unk_3bd6b0;
void Unk_3be290(void*, Unk_3bd6b0*, u64, f32, u32, u32, u32);
void Unk_3be1a0(u64, void*, void*);
void* Unk_3bdd90(Unk_3bdca0*, Unk_3bdd90_Params*, bool, u32);
extern void* Unk_24bbbe8;
// 0x7100309250
void Unk_309250(Unk_305720_Obj* a0, void* a1, s32 a2) {
    Unk_309250_Self* self = reinterpret_cast<Unk_309250_Self*>(a0);
    Unk_309250_Arg1* p1_ = static_cast<Unk_309250_Arg1*>(a1);
    u8 v0 = self->field_5a;
    if (!(v0 & 0x10)) {
        void* p0 = self->field_38;
        s32 v1 = p1_->field_0;
        if (p0 != nullptr) {
            void* p1 = Unk_24bbbe8;
            if (v1 != 0) {
                Unk_3be290(p1, static_cast<Unk_3bd6b0*>(p0), 0x2000000, 0.0f, v1, p1_->field_4, 0);
                return;
            }
            Unk_3be1a0(reinterpret_cast<u64>(p1), p0, self->field_28);
            self->field_38 = nullptr;
        } else {
            if ((v0 & 3) != 0 && v1 >= 1) {
                Unk_309250_Params l0(self->field_28, 0x2000000, 1.0f, v1, p1_->field_4);
                void* r0 = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8),
                                      reinterpret_cast<Unk_3bdd90_Params*>(&l0), true, 0);
                self->field_38 = r0;
                if (r0 != nullptr) {
                    return;
                }
                self->vf12(l0.field_8, 1, l0.field_14);
                return;
            }
        }
    }
    self->vf2(a2);
}

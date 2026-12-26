// Scope: common
// A voice's two changes over time: fading in or out, for each of two reasons.
#include <types.h>

struct Unk_3bdca0;

struct Unk_3bdd90_Params {
    Unk_3bdd90_Params(void* target, u64 id, f32 from, f32 to, u32 time, u32 curve, bool a5, bool a6, bool a7)
        : field_0(target), field_8(id), field_10(from), field_14(to), field_18(time), field_1c(curve), field_20(a5), field_21(a6), field_22(a7) {}

    void* field_0;
    u64 field_8;
    f32 field_10;
    f32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
};

void* Unk_3bdd90(Unk_3bdca0* self, Unk_3bdd90_Params* params, bool paused, u32 kind);
void Unk_3be290(void*, void*, u64, f32, u32, u32, u32);
extern void* Unk_24bbbe8;

class Unk_38c410_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64 id, u32, f32 value);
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
    virtual void vf21(u32 kind, u32 time);

    u8 _8[8];
    u8 field_10[0x1d0];
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[0x28];
    f32 field_218;
    f32 field_21c;
    u8 _220[0x4b];
    struct __attribute__((packed)) {
        u64 : 29, field_26b_29 : 1, : 10;
    };
};
PKMN_OFFSET_ASSERT(Unk_38c410_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_38c410_Self, field_218, 0x218);

// 0x710038c410
void Unk_38c410(void* a0, bool paused, u64 id, u64 time, u32) {
    Unk_38c410_Self* self = static_cast<Unk_38c410_Self*>(a0);
    void* change = *(paused ? &self->field_1e0 : &self->field_1e8);
    f32 to;
    if (static_cast<u32>(id) != 0x4000000 && static_cast<u32>(id) != 0x2000000) {
        to = 1.0f;
    } else {
        to = 0.0f;
    }
    if (change == nullptr) {
        Unk_3bdd90_Params params(self->field_10, id, *(paused ? &self->field_218 : &self->field_21c), to, static_cast<u32>(time), static_cast<u32>(time >> 32), false, true, false);
        void* added = Unk_3bdd90(static_cast<Unk_3bdca0*>(Unk_24bbbe8), &params, true, 0);
        if (paused) {
            self->field_1e0 = added;
            self->field_26b_29 = static_cast<u32>(id) == 0x1000000;
        } else {
            self->field_1e8 = added;
        }
        self->vf21(0xe, static_cast<u32>(time));
        if (added != nullptr) {
            return;
        }
        self->vf5(params.field_8, 1, params.field_14);
        return;
    }
    Unk_3be290(Unk_24bbbe8, change, id, to, static_cast<u32>(time), static_cast<u32>(time >> 32), 0);
}

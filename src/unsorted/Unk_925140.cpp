// Scope: common
#include <string.h>
#include <types.h>
struct Unk_925140_Arg1 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_10, 0x10);
struct Unk_925140_Self_628 {
    u64 _0[0x1f];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_925140_Self_628, field_f8, 0xf8);
struct Unk_925140_Self {
    u64 _0[0x9d];
    void* field_4e8;
    u8 _4f0[0xe0];
    u8 field_5d0[0x4];
    u8 field_5d4[0x4];
    u32 field_5d8;
    u8 _5dc[0x4];
    u8 field_5e0[0x20];
    u8 field_600[0x28];
    Unk_925140_Self_628* field_628;
};
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_628, 0x628);
struct Unk_925140_Locald0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_925140_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_925140_Locald0, field_20, 0x20);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
class Unk_23f4760;
struct Unk_e83850;
struct Unk_e83430;
void Unk_e83930(Unk_23f4760*, const u64& name, f32 frame);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// One of the two sides of 0x7100925140's object.
struct Unk_9252c0_Side {
    u32 field_0;  // what it shows
    Unk_925140_Self_628* field_8;
    u64 field_10;
    s32 field_18;
    s32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_9252c0_Side, field_10, 0x10);

// A name's hash.
struct Unk_9252c0_Name {
    u64 field_0;
};

// The animation played, the one stopped, and the view's player.
struct Unk_9252c0_Motion {
    Unk_9252c0_Name field_0;
    Unk_9252c0_Name field_8;
    u8* field_10;

    void Unk_Frame(const Unk_9252c0_Name& name, f32 frame) {
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(field_10), name.field_0, frame);
    }
    void Unk_Play() {
        Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(field_10), &field_8);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(field_10), &field_0);
    }
};
inline void Unk_9252c0_Show(Unk_925140_Self_628* object, bool shown, u64 value) {
    Unk_14e1a30(reinterpret_cast<u64>(object), shown);
    Unk_14e1a00(object, shown);
    object->field_f8 = value;
}

// 0x71009252c0
// NON_MATCHING: the last two names are stored to the stack in the other order.
void Unk_9252c0(void* view,
                void* a1,
                u32 kind,
                bool second,
                void* out,
                Unk_9252c0_Name name,
                Unk_9252c0_Name a6,
                Unk_9252c0_Name a7) {
    Unk_9252c0_Side* side = static_cast<Unk_9252c0_Side*>(a1);
    u8* root = *static_cast<u8**>(view);
    Unk_925140_Self_628* object = side->field_8;
    Unk_9252c0_Motion motion = {second ? a6 : a7, second ? a7 : a6, root + 0x100};
    u32 state;
    switch (kind) {
        case 1:
            side->field_0 = 1;
            side->field_10 = name.field_0;
            side->field_18 = 1;
            side->field_1c = 3;
            motion.Unk_Frame(name, 1.0f);
            Unk_9252c0_Show(object, true, 0x8000000000);
            motion.Unk_Play();
            state = 1;
            break;
        case 2:
            side->field_0 = 2;
            side->field_10 = name.field_0;
            side->field_18 = 0;
            side->field_1c = 3;
            motion.Unk_Frame(name, 0.0f);
            Unk_9252c0_Show(object, true, 0x800000000);
            motion.Unk_Play();
            state = 2;
            break;
        case 3:
            side->field_0 = 3;
            side->field_10 = name.field_0;
            side->field_18 = 2;
            side->field_1c = 3;
            motion.Unk_Frame(name, 2.0f);
            Unk_9252c0_Show(object, true, 0x800000000);
            motion.Unk_Play();
            state = 2;
            break;
        default:
            side->field_0 = kind;
            side->field_10 = name.field_0;
            side->field_18 = 0;
            side->field_1c = 0;
            Unk_9252c0_Show(object, false, 0);
            state = 0;
            break;
    }
    *static_cast<u32*>(out) = state;
}
void Unk_14bb830(void*, u16, u32, void*);
extern u64 Unk_1aa1ab0 __attribute__((visibility("hidden")));
extern u64 Unk_1aa1c08 __attribute__((visibility("hidden")));

// 0x7100925140
void Unk_925140(void* a0, void* a1) {
    Unk_925140_Self* self = static_cast<Unk_925140_Self*>(a0);
    Unk_925140_Arg1* p1_ = static_cast<Unk_925140_Arg1*>(a1);
    Unk_925140_Self* l0 = self;
    Unk_9252c0(&l0, self->field_5e0, p1_->field_0, p1_->field_4, self->field_5d0,
               Unk_9252c0_Name{0xbd6cee815d952f24}, Unk_9252c0_Name{0x3946cf20d29ac9c3},
               Unk_9252c0_Name{0x82e60d0fb5052acf});
    Unk_9252c0(&l0, self->field_600, p1_->field_8, p1_->field_c, self->field_5d4,
               Unk_9252c0_Name{0x5cd97c6ffb429c5f}, Unk_9252c0_Name{0x29d21bc4861b1874},
               Unk_9252c0_Name{0x66b89a2883d9878});
    bool v1 = p1_->field_10 != 0;
    Unk_925140_Self_628* p0 = self->field_628;
    Unk_14e1a30(reinterpret_cast<u64>(p0), v1);
    Unk_14e1a00(p0, v1);
    p0->field_f8 = !v1 ? Unk_1aa1c08 : Unk_1aa1ab0;
    self->field_5d8 = v1 ? 3 : 0;
    if (!v1)
        return;
    void* p1 = self->field_4e8;
    u16 v2 = p1_->field_10;
    Unk_925140_Locald0 l1;
    memset(&l1, 0, 0x80);
    Unk_14bb830(p1, v2, 0, &l1);
    u64 v3 = l1.field_8;
    if (v3 == 0) {
        return;
    }
    void* p2 = l1.field_20;
    memset(&l1, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v3)(p2);
}

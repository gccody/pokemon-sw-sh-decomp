// Scope: common
#include <types.h>

// A width and height returned by value.
struct Unk_17bb5b0_Size {
    u16 field_0;
    u16 field_2;

    Unk_17bb5b0_Size(u16 a, u16 b) : field_0(a), field_2(b) {}
    Unk_17bb5b0_Size(const Unk_17bb5b0_Size& other) : field_0(other.field_0), field_2(other.field_2) {}
};
struct Unk_17bb5b0_View {
    u8 _0[8];
};
struct Unk_17bb5b0_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_17bb5b0_Size vf4() const;

    u8 _8[0x38];
    Unk_17bb5b0_View field_40;
};
struct Unk_1787580 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u64 field_18[3];
};
struct Unk_1787590 {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u64 field_10[2];
};
void Unk_1787580_set(Unk_1787580* self);
void Unk_1787590_set(Unk_1787590* self);

struct Unk_1787d90_CommandBuffer;
struct Unk_1788560_View;
void Unk_1788ef0(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, f32, f32, f32, f32, const s32*);
void Unk_179a900(void* self, void* commands);

struct Unk_17bb5b0_Viewport : Unk_1787580 {
    explicit Unk_17bb5b0_Viewport(const Unk_17bb5b0_Target* target) {
        field_0 = 0; field_4 = 0; field_8 = 0; field_c = 0; field_10 = 0; field_14 = 0; field_18[0] = 0; field_18[1] = 0; field_18[2] = 0;
        Unk_17bb5b0_Size size = target->vf4();
        Unk_1787580_set(this);
        field_0 = 0.0f;
        field_4 = 0.0f;
        field_8 = size.field_0;
        field_c = size.field_2;
    }
};
struct Unk_17bb5b0_Scissor : Unk_1787590 {
    explicit Unk_17bb5b0_Scissor(const Unk_17bb5b0_Target* target) {
        field_0 = 0; field_4 = 0; field_8 = 0; field_c = 0; field_10[0] = 0; field_10[1] = 0;
        Unk_17bb5b0_Size size = target->vf4();
        Unk_1787590_set(this);
        field_0 = 0;
        field_4 = 0;
        field_8 = size.field_0;
        field_c = size.field_2;
    }
};

struct Unk_17bb5b0_Context {
    u8 _0[0xf8];
    const Unk_17bb5b0_View* field_f8;
    Unk_1787580 field_100;
    Unk_1787590 field_130;
    const void* field_150;
    u8 _158[8];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_17bb5b0_Context, field_150, 0x150);
struct Unk_17bb5b0_Self {
    u8 _0[8];
    Unk_17bb5b0_Target* field_8;
    u8 _10[0x10];
    f32 field_20[4];
    u8 _30[0x28];
    u8 field_58[0x48];
    Unk_17bb5b0_Target* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17bb5b0_Self, field_a0, 0xa0);

static inline Unk_17bb5b0_Target* Unk_17bb5b0_Pick(Unk_17bb5b0_Target* b, Unk_17bb5b0_Target* a) {
    return a != nullptr ? a : b;
}

// Clears a target with its colour and draws with what the context is given: the target, its
// viewport and its scissor.
// 0x71017bb5b0
void Unk_17bb5b0(void* a0, void* a1, void* a2) {
    Unk_17bb5b0_Self* self = static_cast<Unk_17bb5b0_Self*>(a0);
    Unk_17bb5b0_Context* context = static_cast<Unk_17bb5b0_Context*>(a1);
    const Unk_17bb5b0_Target* target = Unk_17bb5b0_Pick(self->field_8, self->field_a0);
    Unk_17bb5b0_Viewport viewport(target);
    Unk_17bb5b0_Scissor scissor(target);
    Unk_1788ef0(static_cast<Unk_1787d90_CommandBuffer*>(a2), reinterpret_cast<const Unk_1788560_View*>(&target->field_40),
                self->field_20[0], self->field_20[1], self->field_20[2], self->field_20[3], nullptr);
    context->field_150 = self->field_58;
    context->field_f8 = &target->field_40;
    context->field_100 = viewport;
    context->field_130 = scissor;
    if (self->field_a8 != nullptr) context->field_160 = self->field_a8;
    Unk_179a900(context, a2);
}

// Scope: common
// The kinds of actions that set a property or a game parameter: the value, with
// a random part between two bounds. Placeholder names.
#include "Unk_33d920.h"

extern u64 Unk_24bbc28;
extern void* Unk_24bbbf8;

void Unk_39b910(void* self, u32 id, f32 value, void* key, void* params, u32 kind, bool flag);

struct Unk_340810_Object {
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
    virtual void vf43(u32 property, void* object, f32 value, u32 kind, u32 curve, s32 time);
};

// The fade of an action.
struct Unk_340fd0_Params {
    Unk_340fd0_Params(s32 time, u32 curve, bool flag)
        : field_0(time), field_4(curve), field_8(flag) {}

    s32 field_0;
    u32 field_4;
    bool field_8;
};

struct Unk_340fd0_Key : Unk_NodeKey {
    Unk_340fd0_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
    // The key of an object alone.
    explicit Unk_340fd0_Key(void* object) {
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
        field_0 = object;
    }

    Unk_NodeKey* Get() { return this; }
};

// A number from 0 to 0x7fffffff.
static inline s32 Unk_340810_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// A number between the two bounds. By reference: the lower bound is read before
// the test and added after it.
static inline f32 Unk_340810_RandomIn(const f32& low, const f32& high) {
    f32 size = high - low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_340810_Random()) / 0x7fffffff * size);
    return low + random;
}

static inline f32 Unk_340810_Get(const Unk_340b70_Value& value) {
    return value.field_0 + Unk_340810_RandomIn(value.field_4, value.field_8);
}

// 0x7100340810
void Unk_340810(Unk_340b70_T* self, Unk_340810_Object* target) {
    u8 kind = self->field_54;
    f32 value = Unk_340810_Get(self->field_48);
    target->vf43(self->field_55, nullptr, value, kind, self->field_36_0,
                 Unk_33e2d0(self));
}

// 0x71003408f0
void Unk_3408f0(Unk_340b70_T* self, Unk_340810_Object* target, void* object) {
    u8 kind = self->field_54;
    f32 value = Unk_340810_Get(self->field_48);
    target->vf43(self->field_55, object, value, kind, self->field_36_0,
                 Unk_33e2d0(self));
}

// 0x7100340fd0
void Unk_340fd0(Unk_340f50_T* self) {
    Unk_340fd0_Params params(Unk_33e2d0(self), self->field_36_0, self->field_58);
    Unk_39b910(Unk_24bbbf8, self->field_30, Unk_340810_Get(self->field_48),
               Unk_340fd0_Key().Get(), &params, self->field_54, false);
}

// 0x71003410c0
void Unk_3410c0(Unk_340f50_T* self, void*, void* object) {
    Unk_340fd0_Params params(Unk_33e2d0(self), self->field_36_0, self->field_58);
    Unk_39b910(Unk_24bbbf8, self->field_30, Unk_340810_Get(self->field_48),
               Unk_340fd0_Key(object).Get(), &params, self->field_54, false);
}

// Scope: common
#include "unsorted/Unk_d3aae0.h"

struct alignas(16) Unk_d36aa0_Point {
    f32 field_0[4];
};

// Where it looks from, as it's kept (the same as Unk_ce9be0_Value).
struct Unk_d36aa0_Value {
    Unk_d36aa0_Point field_0;
    float32x4_t field_10;
    Unk_d36aa0_Point field_20;
    Unk_d36aa0_Point field_30;
};

class Unk_d36aa0_Target {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void* a1);

    u8 _8[0xd8 - 8];
    u32 field_d8;
    f32 field_dc;
    u8 _e0[0xec - 0xe0];
    bool field_ec;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d36aa0_Target, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d36aa0_Target, field_ec, 0xec);

class Unk_d36aa0_Mover {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(const Unk_d36aa0_Value& value, u32 ease, f32 time);
};

// Something that goes from one point to another over a time. field_40 is where
// it is.
struct Unk_d36aa0_Blend {
    void Unk_Start() {
        field_0 = true;
        field_1 = true;
        field_30 = 0.0f;
        if (field_34 <= 0.0f)
            field_34 = 1.0f;
        field_40 = field_10;
    }

    void Unk_Set(float32x4_t from, float32x4_t to, f32 time, u32 ease) {
        field_10.v = from;
        field_20.v = to;
        field_34 = time;
        field_38 = ease;
        Unk_Start();
    }

    struct Vector {
        float32x4_t v;
    };
    bool field_0;
    bool field_1;
    Vector field_10;
    Vector field_20;
    f32 field_30;
    f32 field_34;
    u32 field_38;
    Vector field_40;
};
PKMN_OFFSET_ASSERT(Unk_d36aa0_Blend, field_40, 0x40);

void Unk_d37660(void* a0, void* a1, void* a2);
void Unk_d38270(void* a0);

struct Unk_d36aa0_V {
    float32x4_t v;
};

class Unk_d36aa0_Self {
public:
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
    virtual Unk_d36aa0_V vf47();

    u8 _8[0x4b0 - 8];
    Unk_d36aa0_Mover* field_4b0;
    u8 _4b8[0x510 - 0x4b8];
    Unk_d36aa0_Blend field_510;
    void* field_560;
    Unk_d36aa0_Target* field_568;
    u8 _570[0x5f0 - 0x570];
    Unk_d36aa0_Value field_5f0;
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d36aa0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d36aa0_Self, field_630, 0x630);

// When a target is waiting: goes on from the present place to the next one.
// Slot 47 is 0x7100d36c20.
// 0x7100d36aa0
void Unk_d36aa0(Unk_d36aa0_Self* self) {
    if (!self->field_568->field_ec || self->field_568->field_f0 == 0)
        return;
    self->field_568->vf9(nullptr);
    Unk_d36aa0_Value value = self->field_5f0;
    u32 ease = self->field_568->field_d8;
    f32 time = self->field_568->field_dc;
    self->field_4b0->vf8(value, ease, time);
    if (self->field_510.field_0) {
        Unk_d36aa0_V move = self->vf47();
        self->field_510.Unk_Set(value.field_10 + move.v, self->field_510.field_40.v, time, 3);
    }
    Unk_d36aa0_V place = self->vf47();
    Unk_d37660(self->field_630, &place, &value);
    Unk_d38270(self->field_560);
}

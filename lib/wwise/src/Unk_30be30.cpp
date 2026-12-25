// Scope: common
#include <types.h>

struct Unk_3187b0_T;
struct Unk_3095b0;
struct Unk_3095c0;
void Unk_3187b0(Unk_3187b0_T* self, void* a1, bool a2);
void* Unk_318830(void* state, void* a1);
void Unk_318820_update(void* self);
void Unk_3095c0_call(Unk_3095c0* self);
void Unk_3095b0_call(Unk_3095b0* self, u64 value);
void Unk_3e16a0(void* self, u32 a1, f32 a2);
void Unk_308fa0(void* self);
void Unk_308aa0(void* self);  // releases a reference

struct Unk_30be30_Object;
struct Unk_30be30_State {
    void* field_0[0x20];
    u32 field_100;
    void* field_108;
    void* field_110;
    u8 _118[0x18];

    Unk_30be30_State(Unk_30be30_Object* object, bool a2) {
        Unk_3187b0(reinterpret_cast<Unk_3187b0_T*>(this), object, a2);
    }
    ~Unk_30be30_State() { Unk_318820_update(this); }
};

struct Unk_30be30_Params {
    void* field_0;
    u32 field_8;
    u32 _c;
    f32 field_10;
    u32 _14;
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u64 field_28;
};

struct Unk_30be30_Position {
    s64 field_0;
    bool field_8;
};

struct Unk_30be30_Node {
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
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80(f32* speed, Unk_30be30_Params* params);
};

struct Unk_30be30_Object {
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
    virtual void vf17(s64 time, u32 length, Unk_30be30_Position* position);
    u8 _8[0x40];
    u32 field_48;  // reference count
    u8 _4c[0xe];
    u8 field_5a_0 : 2;
    u8 field_5a_2 : 2;
    u8 field_5a_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_30be30_Object, field_48, 0x48);

struct Unk_30be30_Self {
    u64 _0;
    s64 field_8;
    Unk_30be30_Object* field_10;
    u8 _18[0x14];
    u32 field_2c;
    void* field_30;
    u8 _38[0x10];
    u32 field_48;
    f32 field_4c;  // speed
    bool field_50;
    bool field_51;
    u8 _52[6];
    u8 field_58[0x30];

    f32 Unk_Speed(Unk_30be30_Node* node, u32 length);
};
PKMN_OFFSET_ASSERT(Unk_30be30_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_30be30_Self, field_58, 0x58);

// The node that is playing, or the one that comes next.
inline Unk_30be30_Node* Unk_Playing(Unk_30be30_Object* object) {
    Unk_30be30_State state(object, false);
    if (state.field_108 == nullptr)
        return nullptr;
    void* next;
    void* node = Unk_318830(&state, &next);
    return static_cast<Unk_30be30_Node*>(node == nullptr ? next : node);
}

inline s32 Unk_Round(f32 x) {
    return static_cast<s32>((x > 0.0f ? 0.5f : -0.5f) + x);
}

// The speed at which `length` samples are played, asked from a node that starts.
inline f32 Unk_30be30_Self::Unk_Speed(Unk_30be30_Node* node, u32 length) {
    if (node == nullptr || field_50)
        return field_4c;
    f32 old = field_4c;
    if (field_51)
        Unk_3095c0_call(reinterpret_cast<Unk_3095c0*>(field_10));
    field_4c = 1.0f;
    {
        Unk_30be30_Params params;
        params.field_10 = 0.0f;
        params.field_18 = 0xff;
        params.field_20 = 0xff;
        params.field_28 = 0;
        params.field_0 = field_30;
        params.field_8 = field_2c;
        node->vf80(&field_4c, &params);
    }
    f32 speed = field_4c;
    field_4c = field_4c < 0.25f ? 0.25f : field_4c > 4.0f ? 4.0f : field_4c;
    speed = field_4c;
    speed = static_cast<u32>(Unk_Round(speed * length)) / static_cast<f32>(length);
    f32 change = speed - old;
    field_4c = speed;
    if (change != 0.0f)
        Unk_3095b0_call(reinterpret_cast<Unk_3095b0*>(field_10), 0x36);
    field_50 = true;
    field_51 = false;
    return field_4c;
}

// 0x710030be30
void Unk_30be30(Unk_30be30_Self* self, u32 length) {
    ++self->field_10->field_48;
    if (!self->field_10->field_5a_4 && self->field_10->field_5a_0 != 0) {
        Unk_30be30_Node* node = Unk_Playing(self->field_10);
        self->field_48 = Unk_Round(self->Unk_Speed(node, length) * length);
        u32 samples = self->field_48;
        Unk_30be30_Position position;
        position.field_0 = 0;
        position.field_8 = false;
        self->field_10->vf17(self->field_8, samples, &position);
        Unk_3e16a0(self->field_58, samples, self->field_4c);
        self->field_8 += self->field_48;
        Unk_308fa0(self->field_10);
        if (Unk_Playing(self->field_10) != node)
            self->field_50 = false;
    }
    Unk_308aa0(self->field_10);
}

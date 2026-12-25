// Scope: common
// Makes an object of the field from its settings and puts a handle of it into
// a list of places. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_e36820_Rotation;
struct Unk_23e8ee0_View;
struct Unk_d0b1a0;
struct Unk_d0b1a0_arg1;
struct Unk_e371c0;

// Where the flatbuffers table of an object is built.
class Unk_23e8ee0 : public Unk_239a418 {
public:
    explicit Unk_23e8ee0(void* allocator);
    ~Unk_23e8ee0() override;

    u8 _60[0x98 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23e8ee0, 0x98);

struct Unk_Pair16 {
    u64 a;
    u64 b;
};
struct Unk_Vec16 {
    float32x4_t value;
};
struct alignas(16) Unk_e37550_Args {
    s32 field_0 = 0;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    Unk_Vec16 field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    u64 field_40;
    u64 field_48;
    u64 field_50 = 0xcbf29ce484222645;  // the hash of ""
    u64 field_58 = 0xcbf29ce484222645;
    s32 field_60 = 0;
    s32 field_64 = 0;
    s32 field_68 = 0;
    bool field_6c = false;
    u32 field_70 = 0;
    u64 field_78 = 0xcbf29ce484222645;
};
PKMN_OFFSET_ASSERT(Unk_e37550_Args, field_78, 0x78);

struct Unk_e371e0_Settings {
    u64 field_0;
    u64 _8;
    Unk_Vec16 field_10;
    Unk_Pair16 field_20;
    u8 field_30[0x10];
    u64 field_40;
    u32 field_48;
    u32 field_4c;
    u8 field_50[0xa0];
    u8 field_f0[0x180];
    u32 field_270;
    u16 field_274;
    u8 _276[0xa];
    u32 field_280;
    u8 _284[0x44];
    u32 field_2c8;
    bool field_2cc;
    bool field_2cd;
};
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_2cd, 0x2cd);

// The object made.
class Unk_e371e0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();

    void Unk_Set(u64 a, u64 b) {
        field_b50.a = a;
        field_b50.b = b;
    }

    u8 _8[0x198];
    u64 field_1a0;
    u8 _1a8[0x90];
    bool field_238;
    u8 _239[0x657];
    u32 field_890;
    u32 field_894;
    u8 _898[0x58];
    u8 field_8f0[0x180];
    u8 field_a70[0xb1];
    bool field_b21;
    u8 _b22[2];
    u32 field_b24;
    u8 _b28[0x28];
    Unk_Pair16 field_b50;
    u64 field_b60;
    u8 _b68[0x51];
    bool field_bb9;
};
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_b21, 0xb21);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_e371e0_Object, field_bb9, 0xbb9);

// A handle and the key of its object.
struct Unk_e371e0_Weak {
    bool Unk_IsAlive() const {
        return field_0.m_ptr != nullptr && field_0.m_ptr->field_54.load() != 0;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u64 field_8;
};

class Unk_27d6158_Type {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 value);
};
extern Unk_27d6158_Type* Unk_27d6158;

struct Unk_27e06c8_Type {
    u8 _0[0xa8];
    Unk_239a418_Allocator* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Type, field_a8, 0xa8);
extern Unk_27e06c8_Type* Unk_27e06c8;

extern const f32 Unk_1f24eb4;

float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
Unk_e371e0_Object* Unk_e379f0(void* manager, void* table);
void* Unk_e37550(Unk_23e8ee0_View* self, const Unk_e37550_Args& args);
void Unk_d0b1a0_set(Unk_d0b1a0* self, const Unk_d0b1a0_arg1* value);

u64 Unk_e371e0(u32 kind, u16 number, u32 form, u64, void* arg4, void* arg5, u32 count);

// 0x7100e371c0
u64 Unk_e371c0_call(Unk_e371c0* arg0, void* places, u32 count) {
    Unk_e371e0_Settings* self = reinterpret_cast<Unk_e371e0_Settings*>(arg0);
    return Unk_e371e0(self->field_270, self->field_274, self->field_280, 2, self, places, count);
}

// 0x7100e371e0
u64 Unk_e371e0(u32 kind, u16 number, u32 form, u64, void* arg4, void* arg5, u32 count) {
    Unk_e371e0_Settings* settings = static_cast<Unk_e371e0_Settings*>(arg4);
    Unk_e371e0_Weak* places = static_cast<Unk_e371e0_Weak*>(arg5);
    u32 state = settings->field_48;
    Unk_27d6158_Type* manager = Unk_27d6158;
    Unk_239a418_Allocator* allocator = Unk_27e06c8->field_a8;
    Unk_239a418_Ref<Unk_23e8ee0> builder(Unk_New().Create<Unk_23e8ee0>(allocator, allocator));
    Unk_e37550_Args args;
    args.field_10 = settings->field_10;
    args.field_20 = Unk_971950(*reinterpret_cast<const Unk_e36820_Rotation*>(settings->field_30));
    args.field_30 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    args.field_40 = settings->field_0;
    args.field_48 = 0xfb0600093042adfc;
    args.field_60 = kind;
    args.field_64 = number;
    if (form == 1)
        args.field_68 = 0;
    else if (form == 2)
        args.field_68 = 1;
    else
        args.field_68 = 0;
    args.field_6c = false;
    args.field_70 = 0;
    args.field_0 = 1;
    args.field_4 = Unk_1f24eb4;
    args.field_8 = Unk_1f24eb4;
    Unk_e371e0_Object* object =
        Unk_e379f0(manager, Unk_e37550(reinterpret_cast<Unk_23e8ee0_View*>(builder.m_ptr), args));
    object->field_238 = false;
    object->field_894 = settings->field_48;
    Unk_d0b1a0_set(reinterpret_cast<Unk_d0b1a0*>(object),
                   reinterpret_cast<const Unk_d0b1a0_arg1*>(&settings->field_270));
    const void* source = settings->field_50;
    memcpy(object->field_a70, source, 0xa0);
    memcpy(object->field_8f0, settings->field_f0, 0x171);
    object->field_b21 = settings->field_2cd;
    object->field_b24 = settings->field_2c8;
    object->field_890 = settings->field_4c;
    object->field_bb9 = settings->field_2cc;
    object->Unk_Set(settings->field_20.a, settings->field_20.b);
    object->field_b60 = settings->field_40;
    manager->vf7(1);
    if (state == 0) {
        auto handle = object->vf2();
        u64 key = object->field_1a0;
        for (s64 i = 0; i < static_cast<s32>(count); ++i) {
            Unk_e371e0_Weak& place = places[i];
            if (settings->field_2cd) {
                if (key == place.field_8) {
                    place.field_0 = handle;
                    break;
                }
            } else if (!place.Unk_IsAlive()) {
                place.field_0 = handle;
                place.field_8 = key;
                break;
            }
        }
    }
    return reinterpret_cast<u64>(object);
}

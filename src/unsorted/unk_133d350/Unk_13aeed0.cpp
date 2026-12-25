// Scope: common
//
// Script commands that take a string or two: those that start what it names
// (also at a place, or at an object of the field) and keep what they get for the
// script's owner, those that set a switch, a parameter or a state of the sound
// (src/unsorted/lifted/Unk_13a9070.cpp calls them with those names), and one that
// asks if the owner has an object of that name. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13aeed0.h"

// 0x71013aeed0
u64 Unk_13aeed0(void* a0, void* a1) {
    Unk_13aeed0_Script* self = static_cast<Unk_13aeed0_Script*>(a0);
    Unk_239a418_Ref<Unk_239a418> text = Unk_13aeed0_Text(
        static_cast<Unk_66efd0*>(a0), static_cast<const Unk_13aeed0_Args*>(a1)->field_8);
    u32 id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                        &static_cast<const Unk_5cfaf0_Name&>(
                            reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0()));
    self->field_84->field_348 = id;
    return id;
}

struct Unk_13af040_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
};

// 0x71013af040
u64 Unk_13af040(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13af040_Args* args = static_cast<const Unk_13af040_Args*>(a1);
    Unk_239a418_Ref<Unk_239a418> group = Unk_13aeed0_Text(self, args->field_8);
    Unk_239a418_Ref<Unk_239a418> name = Unk_13aeed0_Text(self, args->field_10);
    return Unk_794220(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                      &Unk_NameOf(reinterpret_cast<const Unk_d0c0_String&>(group).Unk_5cfaf0()),
                      &Unk_NameOf(reinterpret_cast<const Unk_d0c0_String&>(name).Unk_5cfaf0()));
}

struct Unk_13af240_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10;
    s64 field_18;
};

// 0x71013af240
u64 Unk_13af240(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13af240_Args* args = static_cast<const Unk_13af240_Args*>(a1);
    Unk_239a418_Ref<Unk_239a418> name = Unk_13aeed0_Text(self, args->field_8);
    f32 value = args->field_10;
    u32 time = args->field_18;
    return reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->vf3(reinterpret_cast<u64>(
                  &Unk_NameOf(reinterpret_cast<const Unk_d0c0_String&>(name).Unk_5cfaf0())),
              time, value);
}

// 0x71013af490
u64 Unk_13af490(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13af040_Args* args = static_cast<const Unk_13af040_Args*>(a1);
    Unk_239a418_Ref<Unk_239a418> group = Unk_13aeed0_Text(self, args->field_8);
    Unk_239a418_Ref<Unk_239a418> name = Unk_13aeed0_Text(self, args->field_10);
    return Unk_794490_call(Unk_24ba4f0->field_108,
                           const_cast<Unk_5cfaf0_Name*>(&Unk_NameOf(
                               reinterpret_cast<const Unk_d0c0_String&>(group).Unk_5cfaf0())),
                           const_cast<Unk_5cfaf0_Name*>(&Unk_NameOf(
                               reinterpret_cast<const Unk_d0c0_String&>(name).Unk_5cfaf0())));
}

static inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return vcombine_f32(vset_lane_f32(y, vdup_n_f32(x), 1), vset_lane_f32(z, vdup_n_f32(0.0f), 0));
}

struct Unk_13af890_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28[3];
    f64 field_40[3];
};

// 0x71013af890
u64 Unk_13af890(void* a0, const Unk_13af890_Args* args) {
    Unk_13aeed0_Owner* owner = static_cast<Unk_13aeed0_Script*>(a0)->field_84;
    Unk_239a418_Ref<Unk_239a418> name =
        Unk_13aeed0_Text(static_cast<Unk_66efd0*>(a0), args->field_8);
    f32 x0 = args->field_10[0], y0 = args->field_10[1], z0 = args->field_10[2];
    f32 x1 = args->field_28[0], y1 = args->field_28[1], z1 = args->field_28[2];
    f32 x2 = args->field_40[0], y2 = args->field_40[1], z2 = args->field_40[2];
    float32x4_t position = Unk_Vector(x0, y0, z0);
    float32x4_t front = Unk_Vector(x1, y1, z1);
    float32x4_t top = Unk_Vector(x2, y2, z2);
    Unk_23a8158* sound = owner->field_518;
    Unk_793ea0(sound, &position, reinterpret_cast<u64>(&front), reinterpret_cast<u64>(&top));
    u32 id = Unk_794040(sound, const_cast<Unk_5cfaf0_Name*>(&Unk_NameOf(
                                   reinterpret_cast<const Unk_d0c0_String&>(name).Unk_5cfaf0())));
    owner->field_348 = id;
    return id;
}

// The type 0x71027efd90: its getter is out of line.
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_Vector4 {
    float32x4_t v;
};

// The field's objects (type 0x71027efd80), as far as they're read here.
class Unk_23e4758 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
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
    virtual bool vf18();

    u8 _60[0x50];
    Unk_Vector4 field_b0;
    u8 _c0[0xe0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_23e4758, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_1a0, 0x1a0);

// The same, up to its second interface.
struct Unk_27d6158_Object {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Object, field_50, 0x50);

// All of them.
struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_239a418** field_b0;
    Unk_239a418** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data, field_b0, 0xb0);
extern Unk_27d6158_Data* Unk_27d6158;

// The object's sound source.
class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
struct Unk_23d19d8 {
    struct Unk_Data {
        u8 _0[0x78];
        Unk_23a8158* field_78;
    };
    u8 _0[0xc0];
    Unk_Data* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_c0, 0xc0);

// The object with that id, or none.
static inline Unk_239a418_Ref<Unk_23e4758> Unk_13afa40_Find(u64 id) {
    Unk_27d6158_Data* objects = Unk_27d6158;
    for (Unk_239a418 **it = objects->field_b0, **end = objects->field_b8; it != end; ++it) {
        Unk_239a498& interface =
            *reinterpret_cast<Unk_239a498*>(&reinterpret_cast<Unk_27d6158_Object*>(*it)->field_50);
        if (Unk_61a530<Unk_23e4758>(&interface)) {
            Unk_23e4758* object = &static_cast<Unk_23e4758&>(interface);
            if (object->field_1a0 == id && !static_cast<Unk_23e4758*>(*it)->vf18())
                return Unk_239a418_Ref<Unk_23e4758>(object);
        }
    }
    return Unk_239a418_Ref<Unk_23e4758>();
}

struct Unk_13afa40_Args {
    s64 field_0;
    s64 field_8;
    u64 field_10;
};

// 0x71013afa40
u64 Unk_13afa40(void* a0, const Unk_13afa40_Args* args) {
    Unk_239a418_Ref<Unk_239a418> name =
        Unk_13aeed0_Text(static_cast<Unk_66efd0*>(a0), args->field_8);
    Unk_239a418_Ref<Unk_23e4758> object = Unk_13afa40_Find(args->field_10);
    if (object.Get() == nullptr)
        return 0;
    u32 id = 0;
    Unk_23d19d8* sound = Unk_59bee0<Unk_23d19d8>(reinterpret_cast<Unk_27771c8*>(object.Get()),
                                                 Unk_59bee0_Tag<Unk_23d19d8>());
    if (sound != nullptr) {
        Unk_Vector4 position = object.Get()->field_b0;
        float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
        float32x4_t top = {0.0f, 1.0f, 0.0f, 0.0f};
        Unk_23a8158* handle = sound->field_c0->field_78;
        Unk_793ea0(handle, &position, reinterpret_cast<u64>(&front), reinterpret_cast<u64>(&top));
        id = Unk_794040(handle, const_cast<Unk_5cfaf0_Name*>(&Unk_NameOf(
                                    reinterpret_cast<const Unk_d0c0_String&>(name).Unk_5cfaf0())));
    }
    static_cast<Unk_13aeed0_Script*>(a0)->field_84->field_348 = id;
    return id;
}

struct Unk_13b0500_Args {
    u64 field_0;
    u64 field_8;
    s64 field_10;
};

// 0x71013b0500 (Shield 0x71013b0530)
u64 Unk_13b0500(void* a0, void* a1) {
    Unk_13aeed0_Script* self = static_cast<Unk_13aeed0_Script*>(a0);
    const Unk_13b0500_Args* args = static_cast<const Unk_13b0500_Args*>(a1);
    u64 key = args->field_8;
    Unk_239a418_Ref<Unk_239a418> text =
        Unk_13aeed0_Text(static_cast<Unk_66efd0*>(a0), args->field_10);
    Unk_239a418_Ref<Unk_239a418> found = Unk_13b17e0(
        self->field_84,
        const_cast<u64*>(text.m_ptr != nullptr ? reinterpret_cast<const u64*>(
                                                     reinterpret_cast<u8*>(text.m_ptr) + 0x58)
                                               : &Unk_1b14200),
        &key);
    return found.m_ptr != nullptr;
}

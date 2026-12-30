// Scope: common
//
// Sets up a battle's Unk_23c4ef0_Owner: its two environments, the directions it keeps, what it
// takes from the field's camera, the objects of its scene and the sound's "Set_State_Battle_*".
// Placeholder names: rename once the classes are known.
#include <vector>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_ed32d0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_59bee0.h"

class Unk_239ca40;
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);
class Unk_23a19c8;
extern template bool Unk_61a530<Unk_23a19c8>(Unk_239a498* object);

struct Unk_23ddd68 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6210.
struct Unk_23eb8e0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};

struct Unk_96f410_Captures;
__attribute__((visibility("hidden"))) void Unk_96f410(void* self, u64, void* target);
__attribute__((visibility("hidden"))) void Unk_96f500_update();
struct Unk_96f510;
struct Unk_96f510_arg1;
__attribute__((visibility("hidden"))) void Unk_96f510_set(const Unk_96f510* self,
                                                          Unk_96f510_arg1* value);
struct Unk_96f520;
struct Unk_96f520_arg1;
__attribute__((visibility("hidden"))) void Unk_96f520_set(const Unk_96f520* self,
                                                          Unk_96f520_arg1* value);

struct Unk_27d62a0_Place {
    float32x4_t field_0;
    float32x4_t field_10;  // in degrees
};
extern Unk_27d62a0_Place Unk_27d62a0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d62c0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d62d0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d62e0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d62f0 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d6300 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d6310 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d6320 __attribute__((visibility("hidden")));
extern float32x4_t Unk_27d6330 __attribute__((visibility("hidden")));

struct Unk_23de150_Lens {
    u8 _0[0xc8];
    f32 field_c8;
    f32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_23de150_Lens, field_c8, 0xc8);
struct Unk_23de150_View {
    u8 _0[0xa0];
    const Unk_23de150_Lens* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23de150_View, field_a0, 0xa0);
// A camera of the field (src/unsorted/Unk_23de150.h).
class Unk_23de150 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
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
    virtual void vf48(bool reset);

    u8 _60[0x390 - 0x60];
    const Unk_23de150_View* field_390;
    u8 _398[0x3a0 - 0x398];
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    u8 _3c0[0x3cc - 0x3c0];
    f32 field_3cc;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3cc, 0x3cc);

struct Unk_27d6178_Object {
    u8 _0[0x6c];
    u32 field_6c;
};
extern Unk_27d6178_Object* Unk_27d6178;

struct Unk_ee72b0_Owner;
struct Unk_eeb410;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0xd0 - 0x90];
    const Unk_eeb410* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Data* Unk_24ba4f0;
extern const u8 Unk_1f07ae0[];

struct Unk_8a9060;
struct Unk_7c56e0;
struct Unk_ed30a0;
struct Unk_ed3940;
struct Unk_c5a8d0;
struct Unk_9a7220;
struct Unk_9a7230;
struct Unk_9a7240;
struct Unk_9a71a0;
struct Unk_9a71a0_arg1;
struct Unk_9a71a0_arg2;
struct Unk_23a8100_Self;

struct Unk_ed3080_Return {
    float32x4_t field_0;
    alignas(16) f32 field_10[4];
};
void Unk_b58470(void* object, void* name);
Unk_ed3080_Return Unk_ed3080(void*);
void Unk_ed3050(void*, void*);
void Unk_ed30a0_set(const Unk_ed30a0*, bool);
void Unk_ed3940_call(const Unk_ed3940*, bool);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
Unk_23c4ef0_Way* Unk_620d70(void*, u32);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ca8e20(void*);
void Unk_9a71a0_set(Unk_9a71a0*, const Unk_9a71a0_arg1*, const Unk_9a71a0_arg2*);
void Unk_9a7220_set(Unk_9a7220*, f32);
void Unk_9a7230_set(Unk_9a7230*, f32);
void Unk_9a7240_set(Unk_9a7240*, f32);
void Unk_c5a8d0_set(Unk_c5a8d0*, bool);
void Unk_c5ac60(void*, u32, u32);
void Unk_c5ac40(void*, u32);
void Unk_c5ac90(void*, u32);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);
void Unk_ce6060(void*, u32, u32, void*, u64);
void Unk_c79200(void* object, void* visit);
void Unk_c7a070(void*, u64);
void Unk_ee74b0(const Unk_ee72b0_Owner*, const Unk_239a418_Ref<Unk_239a418>&);
void Unk_68d9f0(void* effect);
u32 Unk_794330(Unk_23a8100_Self* sound, const void* name);
u32 Unk_eeb410_getField0(const Unk_eeb410*);
void Unk_95acb0(void* self);

class Unk_963ad0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
// What the owner holds at +0x5c0.
struct Unk_963ad0_Objects {
    u8 _0[0x100];
    Unk_963ad0_Object** field_100;
    u64 field_108;
    Unk_963ad0_Object** begin() { return field_100; }
    Unk_963ad0_Object** end() { return field_100 + field_108; }
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Objects, field_100, 0x100);

class Unk_963ad0_Part : public Unk_239a418 {
public:
    virtual void vf6_();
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
    virtual bool vf17();

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T, class K>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = K::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }

    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;  // the hash of its name
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Part, field_1a0, 0x1a0);
// What the owner holds at +0x5b8.
struct Unk_963ad0_Parts {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(const void* arg1, u64 arg2);
    u8 _8[0xb0 - 0x8];
    std::vector<Unk_963ad0_Part*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Parts, field_b0, 0xb0);

class Unk_963ad0_Model : public Unk_239a418 {
public:
    u8 _60[0x554 - 0x60];
    u32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Model, field_554, 0x554);

class Unk_963ad0_Shown : public Unk_239a418 {
public:
    u8 _60[0x4c8 - 0x60];
    u8 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Shown, field_4c8, 0x4c8);

// What Unk_8a9060_getField58 returns: flags that Unk_7c56e0_check tests.
struct Unk_963ad0_Rule_88 {
    u8 _0[0x2c0];
    u64 field_2c0;
};
struct Unk_963ad0_Rule {
    bool Unk_Has(u32 flag) const {
        return Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(this), flag);
    }

    u8 _0[0x88];
    Unk_963ad0_Rule_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_963ad0_Rule, field_88, 0x88);

// What the owner's vf326 returns.
struct Unk_963ad0_Audience {
    u8 _0[0x138];
    u8 field_138;
    u8 field_139;
};

// A temporary, to pass by pointer.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

// The object of a handle, if there is one and it is a T.
template <class T>
static inline Unk_239a418_Ref<T> Unk_963ad0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}

// The camera of the field; whether there is one.
static inline bool Unk_963ad0_GetCamera(Unk_27d6178_Object* field,
                                        Unk_239a418_Ref<Unk_23de150>& camera) {
    camera = Unk_963ad0_Lock<Unk_23de150>(Unk_ca8e20(field));
    return camera.m_ptr != nullptr;
}

// A point, seen from a place that is turned round the y axis.
static inline float32x4_t Unk_963ad0_From(float32x4_t v, const Unk_27d62a0_Place& place) {
    return Unk_23c4ef0_Turned(v - place.field_0, vgetq_lane_f32(place.field_10, 1));
}

static inline void Unk_963ad0_SetName(Unk_239a418_Ref<Unk_ed32d0_Env> env, const u64& name) {
    Unk_b58470(&env, const_cast<u64*>(&name));
}
static inline void Unk_963ad0_Name(const Unk_239a418_Ref<Unk_ed32d0_Env>& from) {
    Unk_239a418_Ref<Unk_ed32d0_Env> env = from;
    Unk_963ad0_SetName(env, 0x1e0f2020be5b5db7);
}

// Sets a direction, scaled to length 1; nothing for a null vector.
static inline void Unk_963ad0_Look(Unk_23c4ef0_Way* const& way, float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t n = Unk_Normalize(v);
    if (vgetq_lane_f32(lengthSq, 0) != 0.0f)
        way->field_80 = n;
}
// Sets that of one of the two sides.
template <Unk_23c4ef0_Way* Unk_23c4ef0_Owner::* First, Unk_23c4ef0_Way* Unk_23c4ef0_Owner::* Second>
static inline void Unk_963ad0_LookOf(Unk_23c4ef0_Owner* owner, u32 side, float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    if (vgetq_lane_f32(lengthSq, 0) != 0.0f) {
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
        float32x4_t scaled = vmulq_f32(v, rsqrt);
        uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
        float32x4_t n = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
        if (owner->vf231(side)) {
            (owner->*First)->field_80 = n;
        } else {
            (owner->*Second)->field_80 = n;
        }
    }
}

static inline void Unk_963ad0_Show(Unk_23c4ef0_Screen* screen,
                                   u32 arg1,
                                   u32 arg2,
                                   Unk_239a418_Ref<Unk_239a418> arg3,
                                   void* arg4) {
    Unk_ce6060(screen, arg1, arg2, &arg3, reinterpret_cast<u64>(arg4));
}
static inline void Unk_963ad0_Draw(void* screen,
                                   Unk_239a418_Ref<Unk_239a418> arg2,
                                   Unk_239a418_Ref<Unk_ed32d0_Env> arg3,
                                   Unk_239a418_Ref<Unk_ed32d0_Env> arg4,
                                   void* arg5) {
    Unk_c55af0(screen, 0, &arg2, &arg3, &arg4, reinterpret_cast<u64>(arg5), 0);
}
static inline void Unk_963ad0_SetAll(Unk_963ad0_Parts* parts, u32 value) {
    for (Unk_963ad0_Part* const& part : parts->field_b0) {
        if (part->vf17())
            continue;
        if (Unk_963ad0_Model* model = part->Unk_Cast<Unk_963ad0_Model, Unk_23eb8e0>())
            model->field_554 = value;
    }
}

// The same, for one that must not point up.
static inline void Unk_963ad0_LookDown(Unk_23c4ef0_Way* const& out, float32x4_t way) {
    Unk_963ad0_Look(out, vgetq_lane_f32(way, 1) > 0.0f ? vsetq_lane_f32(0.0f, way, 1) : way);
}

// Gives a scene the object.
static inline void Unk_963ad0_Add(Unk_239a418_Ref<Unk_239a418> scene, Unk_239a418* object) {
    Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(scene.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(object));
}

// The object as a T, or null.
template <class T>
static inline Unk_239a418* Unk_963ad0_Cast(Unk_239a498* interface) {
    return Unk_61a530<T>(interface) ? &static_cast<Unk_239a418&>(*interface) : nullptr;
}

// Calls `visit` with every object that is a T: those of the vector at +0x140, then those of the one
// at +0x110. The search never stops: what it tests returns false.
template <class T, class Visit>
inline void Unk_963ad0_Each(Unk_27771c8_Objects* objects, Visit visit) {
    typedef std::vector<Unk_239a418_Interfaces*> Objects;
    const Objects& first = reinterpret_cast<const Objects&>(objects->field_140);
    const Objects& second = reinterpret_cast<const Objects&>(objects->field_110);
    auto isKind = [&](Unk_239a418_Interfaces* object) {
        Unk_239a498* interface = &static_cast<Unk_239a498&>(*object);
        if (Unk_239a418* whole = Unk_963ad0_Cast<T>(interface))
            visit(whole);
        return false;
    };
    objects->Lock();
    if (std::find_if(first.begin(), first.end(), isKind) == first.end())
        std::find_if(second.begin(), second.end(), isKind);
    objects->Unlock();
}

static inline void Unk_963ad0_Visit(Unk_963ad0_Object* object, Unk_Captures<void*> captures) {
    Unk_23c4ef0_Callable visit(&Unk_96f410, &Unk_96f500_update, &Unk_96f510_set, &Unk_96f520_set,
                               Unk_Captures<void*>(captures));
    Unk_c79200(object, &visit);
}

// 0x7100963ad0
void Unk_963ad0(void* a0) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    Unk_963ad0_Name(self->field_3f8);
    Unk_963ad0_Name(self->field_400);
    Unk_ed3080_Return place = Unk_ed3080(self->field_3f8.m_ptr);
    Unk_ed30a0_set(reinterpret_cast<const Unk_ed30a0*>(self->field_3f8.m_ptr), true);
    Unk_ed3940_call(reinterpret_cast<const Unk_ed3940*>(self->field_3f8.m_ptr), false);
    Unk_ed3050(self->field_400.m_ptr, &place);
    Unk_ed30a0_set(reinterpret_cast<const Unk_ed30a0*>(self->field_400.m_ptr), true);
    self->field_400.m_ptr->Set(self->field_3f8.m_ptr->Get());
    Unk_ed3940_call(reinterpret_cast<const Unk_ed3940*>(self->field_400.m_ptr), false);
    self->field_17e0.v = place.field_0;
    self->field_17f0.v = reinterpret_cast<const float32x4_t&>(place.field_10);

    const Unk_963ad0_Rule* rule = reinterpret_cast<const Unk_963ad0_Rule*>(
        Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self)));
    if (rule != nullptr && (rule->Unk_Has(0x800) || rule->Unk_Has(0x1000)))
        Unk_963ad0_LookDown(self->field_450, Unk_27d6330);
    else
        Unk_963ad0_LookDown(self->field_450, Unk_27d6320);
    Unk_963ad0_Look(self->field_458,
                    Unk_620d70(reinterpret_cast<u8*>(self->field_448.m_ptr) + 0x1c0, 0)->field_80);
    self->field_458->field_90 =
        Unk_620d70(reinterpret_cast<u8*>(self->field_448.m_ptr) + 0x1c0, 0)->field_90;
    const float32x4_t front = Unk_27d62c0;
    Unk_963ad0_Look(self->field_460, front);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_468, &Unk_23c4ef0_Owner::field_470>(self, 0, front);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_468, &Unk_23c4ef0_Owner::field_470>(self, 1,
                                                                                    Unk_27d62d0);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_478, &Unk_23c4ef0_Owner::field_480>(self, 0,
                                                                                    Unk_27d62e0);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_478, &Unk_23c4ef0_Owner::field_480>(self, 1,
                                                                                    Unk_27d62f0);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_488, &Unk_23c4ef0_Owner::field_490>(self, 0,
                                                                                    Unk_27d6300);
    Unk_963ad0_LookOf<&Unk_23c4ef0_Owner::field_488, &Unk_23c4ef0_Owner::field_490>(self, 1,
                                                                                    Unk_27d6310);

    Unk_27d6178_Object* field = Unk_27d6178;
    Unk_239a418_Ref<Unk_23de150> camera;
    if (Unk_963ad0_GetCamera(field, camera)) {
        if (field->field_6c != 0) {
            const float32x4_t position = camera.m_ptr->field_3a0;
            const float32x4_t target = camera.m_ptr->field_3b0;
            Unk_9a71a0_set(reinterpret_cast<Unk_9a71a0*>(self->field_4a8),
                           reinterpret_cast<const Unk_9a71a0_arg1*>(
                               &Unk_Temporary(Unk_963ad0_From(position, Unk_27d62a0))),
                           reinterpret_cast<const Unk_9a71a0_arg2*>(
                               &Unk_Temporary(Unk_963ad0_From(target, Unk_27d62a0))));
            Unk_9a7220_set(reinterpret_cast<Unk_9a7220*>(self->field_4a8),
                           camera.m_ptr->field_390->field_a0->field_c8);
            Unk_9a7230_set(reinterpret_cast<Unk_9a7230*>(self->field_4a8),
                           camera.m_ptr->field_390->field_a0->field_cc);
            Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(self->field_4a8),
                           camera.m_ptr->field_3cc *
                               (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi));
        }
        camera.m_ptr->vf48(false);
    }

    Unk_c5a8d0_set(reinterpret_cast<Unk_c5a8d0*>(
                       Unk_239a418_Ref2<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).Get()),
                   false);
    Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).Get(), 4, 0);
    const Unk_963ad0_Rule* rules = reinterpret_cast<const Unk_963ad0_Rule*>(
        Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self)));
    if (rules != nullptr && (rules->Unk_Has(0x800) || rules->Unk_Has(0x1000)))
        Unk_c5ac40(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).Get(), 0);
    if (self->vf267() == 2 && self->field_14c1) {
        Unk_963ad0_Show(self->field_1e18, true, true, Unk_24ba5a8->field_88, self->field_5c0);
        Unk_963ad0_SetAll(static_cast<Unk_963ad0_Parts*>(self->field_5b8), 1);
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   &Unk_Temporary(Unk_d0c0_String("Play_PM_G_Lowtone").Unk_5cfaf0()));
    } else {
        Unk_963ad0_Draw(Unk_239a418_Ref<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).m_ptr,
                        self->field_448, self->field_3f8, self->field_400, self->field_5c0);
    }

    bool hidden = false;
    bool audience = false;
    if (rules != nullptr) {
        if (rules->Unk_Has(0x4000))
            Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).Get(), 3,
                       0);
        hidden = rules->Unk_Has(0x2000000);
        audience = rules->Unk_Has(0x800);
        audience |= rules->Unk_Has(0x1000);
    }
    if (!hidden) {
        if (Unk_963ad0_Objects* objects = reinterpret_cast<Unk_963ad0_Objects*>(self->field_5c0)) {
            for (Unk_963ad0_Object* const& object : *objects) {
                if (!object->vf8())
                    Unk_963ad0_Visit(object, Unk_Captures<void*>{self});
            }
        }
        if (Unk_963ad0_Parts* parts = static_cast<Unk_963ad0_Parts*>(self->field_5b8)) {
            for (Unk_963ad0_Part* const& part : parts->field_b0) {
                if (part->vf17())
                    continue;
                if (Unk_963ad0_Model* model = part->Unk_Cast<Unk_963ad0_Model, Unk_23eb8e0>()) {
                    Unk_963ad0_Each<Unk_239ca40>(
                        reinterpret_cast<Unk_27771c8_Objects*>(model), [&](Unk_239a418* whole) {
                            if (static_cast<Unk_963ad0_Shown*>(static_cast<Unk_239a498*>(whole))
                                    ->field_4c8 &
                                1)
                                Unk_963ad0_Add(Unk_24ba5a8->field_88, whole);
                        });
                }
            }
        }
    }
    if (audience && self->field_5b8 != nullptr) {
        static const u64 names[] = {0x86f38afc424ba450, 0x9afc4a13f928e9a0, 0x57f2b03d70b19879};
        for (u64 i = 0; i < 3; ++i) {
            const u64 name = names[i];
            for (Unk_963ad0_Part* const& part :
                 static_cast<Unk_963ad0_Parts*>(self->field_5b8)->field_b0) {
                if (part->vf17() || name != part->field_1a0)
                    continue;
                Unk_963ad0_Each<Unk_239ca40>(
                    reinterpret_cast<Unk_27771c8_Objects*>(part),
                    [&](Unk_239a418* whole) { Unk_963ad0_Add(Unk_24ba5a8->field_88, whole); });
            }
        }
    }

    if (rules != nullptr && self->field_1f30 && rules->Unk_Has(0x40000)) {
        {
            const char* text = "02_audience_switch_off";
            const Unk_5cfaf0_Name name(text, strlen(text));
            if (Unk_963ad0_Objects* objects =
                    reinterpret_cast<Unk_963ad0_Objects*>(self->field_5c0)) {
                for (Unk_963ad0_Object* const& object : *objects) {
                    if (!object->vf8())
                        Unk_c7a070(object, reinterpret_cast<u64>(&name));
                }
            }
        }
        self->field_b99 = true;
        if (Unk_963ad0_Parts* parts = static_cast<Unk_963ad0_Parts*>(self->field_5b8)) {
            const u64 name = rules->field_88->field_2c0;
            for (Unk_963ad0_Part* const& part : parts->field_b0) {
                if (part->vf17() || name != part->field_1a0)
                    continue;
                Unk_963ad0_Each<Unk_23a19c8>(reinterpret_cast<Unk_27771c8_Objects*>(part),
                                             [&](Unk_239a418* whole) { Unk_68d9f0(whole); });
            }
        }
    }
    if (self->field_1f30 && !self->field_b99 && self->vf269()) {
        if (Unk_963ad0_Parts* parts = static_cast<Unk_963ad0_Parts*>(self->field_5b8))
            parts->vf6(Unk_1f07ae0, 0);
    }
    if (const Unk_963ad0_Audience* info = static_cast<const Unk_963ad0_Audience*>(self->vf326())) {
        switch (self->vf269() ? info->field_139 : info->field_138) {
            case 1:
                self->field_1f34 = 0;
                break;
            case 2:
                self->field_1f34 = 1;
                break;
            case 3:
                self->field_1f34 = 2;
                break;
            case 4:
                self->field_1f34 = 3;
                break;
            case 5:
                self->field_1f34 = 4;
                break;
        }
        if (self->field_1f34 != 5)
            Unk_c5ac90(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(self->field_1e18->field_3e8).Get(),
                       self->field_1f34);
    }

    if (self->vf267() == 1) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   &Unk_Temporary(Unk_d0c0_String("Set_State_Battle_DoubleBattle").Unk_5cfaf0()));
    } else if (self->field_1f30) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   &Unk_Temporary(Unk_d0c0_String("Set_State_Battle_GymLeader").Unk_5cfaf0()));
    } else if (self->vf266() != 0) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   &Unk_Temporary(Unk_d0c0_String("Set_State_Battle_Trainer").Unk_5cfaf0()));
    } else {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   &Unk_Temporary(Unk_d0c0_String("Set_State_Battle_Wild").Unk_5cfaf0()));
    }
    self->field_1fe8 = Unk_eeb410_getField0(Unk_24ba5a8->field_d0);
    Unk_95acb0(self);
}

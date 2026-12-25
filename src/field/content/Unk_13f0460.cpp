// Scope: common
//
// A script command (Unk_13f1360.h) of the map whose floor cracks: opens the
// hole with a number, named after the map's object. Placeholder names: rename
// once the classes are known.
#include <stdio.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23a8100_Self;
class Unk_27771c8;
class Unk_23a19c8;
class Unk_23e3950;
template <class T>
struct Unk_59bee0_Tag {};

// The first of an object's parts that is a T.
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
template <>
Unk_23a19c8* Unk_59bee0<Unk_23a19c8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23a19c8>&);

// Whether an object is a T, through its +0x50 interface.
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23e3950>(Unk_239a498* object);

// Placeholders: the signatures are what the calls pass.
const Unk_239a418_Type* Unk_13f67a0();
const Unk_5e7640_String& Unk_13f6520();
bool Unk_c6c5c0(void* self, void* name);
void Unk_68d9f0(void* self);
void Unk_68d950(void* self, bool value);
void Unk_794330(Unk_23a8100_Self* self, const void* name);

// The type getter 0x71005cbcf0.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);

// The map's object: which map it is.
class Unk_13f0460_Map : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f67a0(); }

    u8 _1a8[0x390 - 0x1a8];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_13f0460_Map, field_390, 0x390);

struct Unk_13f0460_Shape {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_13f0460_Shape, field_80, 0x80);

// A hole.
class Unk_13f0460_Hole : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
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
    virtual void vf54(const Unk_5cfaf0_Name& name);

    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;  // its name's hash
    u8 _1a8[0x238 - 0x1a8];
    bool field_238;
    u8 _239[0x2b0 - 0x239];
    Unk_13f0460_Shape* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_13f0460_Hole, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_13f0460_Hole, field_2b0, 0x2b0);

// The app's object's texts at +0x668.
class Unk_13f0460_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_13f0460_System, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13f0460_System> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
struct Unk_24ba4f0_Type {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern Unk_24ba4f0_Type* Unk_24ba4f0;

// The text with this name: the empty one without texts.
static inline Unk_5cfaf0_Name Unk_Text(const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_13f0460_System> system = Unk_24ba5a8->field_90;
    Unk_5e7640_String text =
        system.m_ptr->field_668 ? system.m_ptr->field_668->Unk_5e7a30(name) : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

// An object as a T, or null when it isn't one: through its +0x50 interface.
template <class T>
inline T* Unk_CastInterface(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return &static_cast<T&>(object);
    return nullptr;
}

static inline Unk_13f0460_Map* Unk_FindMap(Unk_13f1360_Manager* manager, u64 first, u64 second) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_13f0460_Map* map = object->Unk_Cast<Unk_13f0460_Map>();
        if (map != nullptr && (map->field_390 == first || map->field_390 == second) &&
            !object->vf17())
            return map;
    }
    return nullptr;
}

// The same, with the test out of line.
template <class T>
inline T* Unk_CastByTest(Unk_13f1360_Object& self) {
    Unk_239a498* object = &static_cast<Unk_239a498&>(self);
    return Unk_61a530<Unk_23e3950>(object) ? static_cast<T*>(object) : nullptr;
}

static inline Unk_13f0460_Hole* Unk_FindHole(Unk_13f1360_Manager* manager, u64 name) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_13f0460_Hole* hole = Unk_CastByTest<Unk_13f0460_Hole>(*object);
        if (hole != nullptr && hole->field_1a0 == name && !object->vf17())
            return hole;
    }
    return nullptr;
}

const u64 Unk_FirstMap = 0xaccbc4f347fd76c7;

static inline void Unk_Play(const Unk_5cfaf0_Name& sound) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &sound);
}

// 0x71013f0460
s64 Unk_13f0460(void*, void* a1) {
    const Unk_13f1360_Args* args = static_cast<const Unk_13f1360_Args*>(a1);
    Unk_13f1360_Manager* manager = Unk_27d6158;
    Unk_13f0460_Map* map = Unk_FindMap(manager, Unk_FirstMap, 0x93a8b7f339fe1572);
    if (map == nullptr)
        return 0;
    const u64 id = map->field_390;
    const Unk_5cfaf0_Name prefix = Unk_Text(reinterpret_cast<const Unk_5cfaf0_Name&>(id));
    const u32 number = args->field_8;
    const u64 which = id;
    char name[0x20];
    snprintf(name, sizeof(name), "%s%s%02d", prefix.field_8, "_Hole_", number);
    Unk_13f0460_Hole* hole = Unk_FindHole(manager, Unk_5cfaf0_Name::Hash(name));
    if (hole == nullptr || !hole->vf14())
        return 0;
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    if (hole->field_2b0 != nullptr)
        handle = hole->field_2b0->field_80;
    if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
        Unk_CastInterface<Unk_23991b0>(*reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60))
            ->field_60 = 1;
    Unk_5cfaf0_Name crack("crack");
    if (!Unk_c6c5c0(hole, &crack) && hole->field_238) {
        Unk_5cfaf0_Name trigger("crack_trigger");
        hole->vf54(trigger);
        if (Unk_23a19c8* part =
                Unk_59bee0(reinterpret_cast<Unk_27771c8*>(hole), Unk_59bee0_Tag<Unk_23a19c8>())) {
            Unk_68d9f0(part);
            Unk_68d950(part, false);
        }
        if (which == Unk_FirstMap)
            Unk_Play("Play_Prop_Gimmick_a_t0701_g0102_Landbreak");
        else
            Unk_Play("Play_Prop_Gimmick_a_t0701_g0202_Landbreak");
    }
    return 1;
}

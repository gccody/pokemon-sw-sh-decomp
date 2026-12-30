// Scope: common
//
// A script command (Unk_13f1360.h) of two maps with objects named "_Cup_" and
// "_Goal_": calls 0x7100d11430 on the three cups and gives the five goals the
// trigger "wait_trigger". Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_d0c0.h"

// The type 0x71027d6230: its getter is out of line.
struct Unk_23dcdd0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6220.
struct Unk_23ddd68 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027efd50.
struct Unk_23e3950 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};

// Whether an object is a T, through its +0x50 interface.
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23e3950>(Unk_239a498* object);

// Placeholders: the signatures are what the calls pass.
const Unk_239a418_Type* Unk_13f67a0();
const Unk_5e7640_String& Unk_13f6520();

// The map's object: which map it is.
class Unk_13ef990_Map : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f67a0(); }

    u8 _1a8[0x390 - 0x1a8];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_13ef990_Map, field_390, 0x390);

// An object the script gives a trigger by name.
class Unk_13ef990_Goal : public Unk_239a418 {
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
};
PKMN_OFFSET_ASSERT(Unk_13ef990_Goal, field_1a0, 0x1a0);

// The type 0x71027f03a8.
struct Unk_23e7fe8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};

// One of that type (src/unsorted/Unk_d10200.cpp).
class Unk_d10200_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23e7fe8::Unk_GetType(); }

    void Unk_d11430();
};

// The app's object's texts at +0x668.
class Unk_13ef990_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_13ef990_System, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13ef990_System> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The text with this name: the empty one without texts.
static inline Unk_5cfaf0_Name Unk_Text(const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_13ef990_System> system = Unk_24ba5a8->field_90;
    Unk_5e7640_String text =
        system.m_ptr->field_668 ? system.m_ptr->field_668->Unk_5e7a30(name) : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

static inline Unk_13ef990_Map* Unk_FindMap(Unk_13f1360_Manager* manager, u64 first, u64 second) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_13ef990_Map* map = object->Unk_Cast<Unk_13ef990_Map>();
        if (map != nullptr && (map->field_390 == first || map->field_390 == second) &&
            !object->vf17())
            return map;
    }
    return nullptr;
}

// An object as a T, or null when it isn't one: the test is out of line.
template <class T>
inline T* Unk_CastByTest(Unk_13f1360_Object& self) {
    Unk_239a498* object = &static_cast<Unk_239a498&>(self);
    return Unk_61a530<Unk_23e3950>(object) ? static_cast<T*>(object) : nullptr;
}

static inline Unk_13ef990_Goal* Unk_FindGoal(Unk_13f1360_Manager* manager, u64 name) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_13ef990_Goal* goal = Unk_CastByTest<Unk_13ef990_Goal>(*object);
        if (goal != nullptr && goal->field_1a0 == name && !object->vf17())
            return goal;
    }
    return nullptr;
}

static inline Unk_d10200_Object* Unk_FindCup(Unk_13f1360_Manager* manager, u64 name) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_d10200_Object* cup = object->Unk_Cast<Unk_d10200_Object>();
        if (cup != nullptr && cup->field_1a0 == name && !object->vf17())
            return cup;
    }
    return nullptr;
}

static inline void Unk_Trigger(Unk_13f1360_Manager* manager,
                               const Unk_5cfaf0_Name& prefix,
                               const char* suffix) {
    const Unk_5cfaf0_Name trigger("wait_trigger");
    char name[0x20];
    snprintf(name, sizeof(name), "%s%s", prefix.field_8, suffix);
    if (Unk_13ef990_Goal* goal = Unk_FindGoal(manager, Unk_5cfaf0_Name::Hash(name)))
        goal->vf54(trigger);
}

// 0x71013ef990
s64 Unk_13ef990(void*, void*) {
    Unk_13f1360_Manager* manager = Unk_27d6158;
    Unk_13ef990_Map* map = Unk_FindMap(manager, 0xb76355be492cdfa8, 0xb0001ebe455a1729);
    if (map == nullptr)
        return 0;
    const u64 id = map->field_390;
    const Unk_5cfaf0_Name prefix = Unk_Text(reinterpret_cast<const Unk_5cfaf0_Name&>(id));
    u64 cups[3] = {};
    for (u32 i = 0; i < 3; ++i) {
        char name[0x20];
        snprintf(name, sizeof(name), "%s%s%02d", prefix.field_8, "_Cup_", i);
        cups[i] = Unk_5cfaf0_Name::Hash(name);
    }
    for (const u64& name : cups)
        if (Unk_d10200_Object* cup = Unk_FindCup(manager, name))
            cup->Unk_d11430();
    Unk_Trigger(manager, prefix, "_Goal_1_2");
    Unk_Trigger(manager, prefix, "_Goal_2_2");
    Unk_Trigger(manager, prefix, "_Goal_3_2_1");
    Unk_Trigger(manager, prefix, "_Goal_3_2_2");
    Unk_Trigger(manager, prefix, "_Goal_3_2_3");
    return 1;
}

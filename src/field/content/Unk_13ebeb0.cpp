// Scope: common
//
// Script commands of game/unk_133d350 (0x71013ebeb0-0x71013ec64c), entries of
// a command table that take the script's context and its arguments (as
// src/field/content/Unk_13f1360.h): calls of the field object a command's
// first argument names (as src/field/content/Unk_13ec650.cpp finds them), and
// of what Unk_24ba4e0 holds at +0x1b8. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d281c0.h"

// 0x71013ed150, 0x71013ed240: whether the object, through its +0x50
// interface, is a T.
template <class T>
bool Unk_61a530(Unk_239a498* object);

// The object as a T, or null when it isn't one: its type is asked through its
// +0x50 interface (out of line), the interface cast back.
template <class T>
static T* Cast(Unk_13f1360_Object& object) {
    Unk_239a498* base = &object;
    return Unk_61a530<T>(base) ? static_cast<T*>(base) : nullptr;
}

// The objects the commands find by their id (type 0x71027f0328).
class Unk_23ec020 : public Unk_13f1360_Object {
public:
    u8 _1a8[0x5c0 - 0x1a8];
    s64 field_5c0;  // another id 0x71013ebed0 looks them up by
};
PKMN_OFFSET_ASSERT(Unk_23ec020, field_5c0, 0x5c0);

// The player's object (type 0x71027f0000).
class Unk_23ea168 : public Unk_13f1360_Object {};

// The first object of the id in the manager's list that isn't gone.
static Unk_23ec020* FindObject(Unk_13f1360_Manager* manager, s64 id) {
    for (auto& object : manager->field_b0) {
        Unk_23ec020* found = Cast<Unk_23ec020>(*object);
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}

// The first player object in the manager's list that isn't gone.
static Unk_23ea168* FindPlayer(Unk_13f1360_Manager* manager) {
    for (auto& object : manager->field_b0) {
        Unk_23ea168* found = Cast<Unk_23ea168>(*object);
        if (found != nullptr && !object->vf17())
            return found;
    }
    return nullptr;
}

// The type the objects 0x71013ec430 and 0x71013ec540 look for is on (its
// getter out of line, 0x71013b1c90).
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The field objects 0x71013ec430 and 0x71013ec540 look for: their type's
// getter is inline, and they call slots 59 and 60.
class Unk_23e4758 : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }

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
};

// What 0x71013ec100 and 0x71013ec2c0 call (src/field/content/Unk_13ec650.cpp
// has its layout).
struct Unk_249f330_Type;
extern Unk_249f330_Type* Unk_249f330;

void Unk_caadc0(Unk_249f330_Type* self, bool arg1, bool arg2);
void Unk_caaf10(Unk_249f330_Type* self, const float32x4_t* from, const float32x4_t* to);

// 0x7100d5bcb0: what 0x71013ec3a0 does with the object it finds.
void Unk_d5bcb0(Unk_23ec020* self);

// What the steps are allocated with (as src/unsorted/Unk_8e1ef0.h).
struct Unk_13ebeb0_Steps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13ebeb0_Steps, field_68, 0x68);

extern Unk_13ebeb0_Steps* Unk_24ba560;

u64 Unk_14534b0(s32 id, u8 index, Unk_239a418_Allocator* allocator);

// What Unk_24ba5a8 holds at +0x90 (held while Unk_24ba4e0's object is read).
class Unk_13ebeb0_Field90 : public Unk_239a418 {};

struct Unk_13ebeb0_Globals {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_13ebeb0_Field90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_13ebeb0_Globals, field_90, 0x90);

extern Unk_13ebeb0_Globals* Unk_24ba5a8;

// What Unk_24ba4e0 holds at +0x1b8: its functions are at 0x710135a880 and
// 0x710135ad00.
class Unk_13ebeb0_Field1b8 : public Unk_239a418 {};

struct Unk_13ebeb0_Field1b8_Owner {
    u8 _0[0x1b8];
    Unk_239a418_Ref2<Unk_13ebeb0_Field1b8> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_13ebeb0_Field1b8_Owner, field_1b8, 0x1b8);

extern Unk_13ebeb0_Field1b8_Owner* Unk_24ba4e0;

Unk_5cfaf0_Name Unk_135a880(Unk_13ebeb0_Field1b8* self, s32 index, s32 id);
s32 Unk_135ad00(Unk_13ebeb0_Field1b8* self, s64 id);

// Unk_24ba4e0's object, through a reference to Unk_24ba5a8's held while it's
// read.
static Unk_239a418_Ref2<Unk_13ebeb0_Field1b8> GetField1b8() {
    Unk_239a418_Ref2<Unk_13ebeb0_Field90> manager = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// The offset of the effect 0x71013ec100 starts from its object.
extern const u8 Unk_1f07bd0[];

// 0x71013ebeb0
s64 Unk_13ebeb0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    return Unk_14534b0(args->field_8, args->field_10, Unk_24ba560->field_68);
}

// 0x71013ebed0
s64 Unk_13ebed0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_23ec020* found = Cast<Unk_23ec020>(*object);
        if (found != nullptr && id == found->field_5c0 && !object->vf17())
            return found->field_1a0;
    }
    return 0;
}

// 0x71013ebf80
s64 Unk_13ebf80(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    Unk_239a418_Ref2<Unk_13ebeb0_Field1b8> object = GetField1b8();
    return Unk_135a880(object.m_ptr, 4, id).field_0;
}

// 0x71013ec050
s64 Unk_13ec050(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    Unk_239a418_Ref2<Unk_13ebeb0_Field1b8> object = GetField1b8();
    return Unk_135ad00(object.m_ptr, id);
}

// 0x71013ec100
s64 Unk_13ec100(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    s64 flag = args->field_10;
    Unk_13f1360_Manager* manager = Unk_27d6158;
    Unk_23ec020* object = FindObject(manager, id);
    if (object == nullptr)
        return 0;
    Unk_23ea168* player = FindPlayer(manager);
    if (flag != 0)
        Unk_caaf10(Unk_249f330, &player->field_b0, &object->field_b0);
    Unk_d281c0_call(2, object->vf2(), float32x4_t{0.0f, 4.0f, 0.0f, 0.0f}, Unk_1f07bd0,
                    Unk_5cfaf0_Name("loc_eff_head"), 1.0f);
    return 0;
}

// 0x71013ec2c0
s64 Unk_13ec2c0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    s64 flag = args->field_10;
    Unk_23ec020* object = FindObject(Unk_27d6158, id);
    if (object == nullptr)
        return 0;
    if (flag != 0)
        Unk_caadc0(Unk_249f330, false, true);
    return 0;
}

// 0x71013ec3a0
s64 Unk_13ec3a0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_23ec020* object = FindObject(Unk_27d6158, args->field_8);
    if (object == nullptr)
        return 0;
    Unk_d5bcb0(object);
    return 0;
}

// The first object of the id in the manager's list that is an Unk_23e4758
// and isn't gone.
static Unk_23e4758* FindKind(Unk_13f1360_Manager* manager, s64 id) {
    for (auto& object : manager->field_b0) {
        Unk_23e4758* found = object->Unk_Cast<Unk_23e4758>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}

// 0x71013ec430
s64 Unk_13ec430(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_23e4758* object = FindKind(Unk_27d6158, args->field_8);
    if (object == nullptr)
        return 0;
    object->vf59();
    return 0;
}

// 0x71013ec540
s64 Unk_13ec540(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_23e4758* object = FindKind(Unk_27d6158, args->field_8);
    if (object == nullptr)
        return 0;
    object->vf60();
    return 0;
}

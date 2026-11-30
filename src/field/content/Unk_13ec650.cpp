// Scope: common
//
// Script commands of game/unk_133d350 (0x71013ec650-0x71013ecd50), entries of
// a command table that take the script's context and its arguments (as
// src/field/content/Unk_13f1360.h): calls of the field object a command's
// first argument names, of the objects the managers Unk_24ba5a8 and
// Unk_24ba6f8 hold, and of what a global's handle still refers to.
// Placeholder names: rename once the classes are known.
#include <utility>
#include <vector>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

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
class Unk_23ec020 : public Unk_13f1360_Object {};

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

// 0x7100d5bb20, 0x7100d5bc60: what the commands do with the object they find.
void Unk_d5bb20(Unk_23ec020* self, const float32x4_t* position, s32 value);
void Unk_d5bc60(Unk_23ec020* self);

// What an object is handed on as: its handle, taken over from the object's
// getter. The parameter's type isn't known; this one converts from the handle
// the way the original's call does (into a temporary of its own), as
// Unk_d281c0_Target (src/unsorted/Unk_d281c0.h).
class Unk_caa7b0_Target {
public:
    Unk_caa7b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// What Unk_249f330 holds at +0x50: a handle of an Unk_23e9640.
struct Unk_249f330_Type {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
};
PKMN_OFFSET_ASSERT(Unk_249f330_Type, field_50, 0x50);

extern Unk_249f330_Type* Unk_249f330;

// 0x7100caa7b0
void Unk_caa7b0(Unk_249f330_Type* self, s32 kind, Unk_caa7b0_Target target);

// What Unk_d36be0_call is given (src/unsorted/leaf/Unk_d260c0.cpp).
class Unk_d36be0 : public Unk_239a418 {};
bool Unk_d36be0_call(const Unk_d36be0* self);

// The type 0x71027d6180 (src/unsorted/types/Unk_d2e290.cpp).
struct Unk_23df930 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23e9640 : public Unk_d36be0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};

// What the manager Unk_24ba5a8 holds at +0x68 and +0x90.
class Unk_13ec650_Field68 : public Unk_239a418 {};

class Unk_13ec650_Field90 : public Unk_239a418 {
public:
    u8 _60[0x7d4 - 0x60];
    bool field_7d4;
    bool field_7d5;
};
PKMN_OFFSET_ASSERT(Unk_13ec650_Field90, field_7d4, 0x7d4);
PKMN_OFFSET_ASSERT(Unk_13ec650_Field90, field_7d5, 0x7d5);

struct Unk_24ba5a8_Type {
    u8 _0[0x68];
    Unk_239a418_Ref2<Unk_13ec650_Field68> field_68;
    u8 _70[0x90 - 0x70];
    Unk_239a418_Ref2<Unk_13ec650_Field90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// What 0x7100d74aa0 is given: a hash (64-bit FNV-1a, the basis: the hash of
// "") among words that start as zero, and -1.
struct Unk_d74aa0_Request {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    u64 field_18 = 0xcbf29ce484222645;
    s32 field_20 = 0;
    s32 field_24 = -1;
};
PKMN_OFFSET_ASSERT(Unk_d74aa0_Request, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_d74aa0_Request, 0x28);

Unk_239a418_Ref<Unk_239a418> Unk_d74aa0(Unk_239a418_Ref2<Unk_13ec650_Field68> owner,
                                        const Unk_d74aa0_Request& request);
Unk_239a418_Ref<Unk_239a418> Unk_d75500(Unk_239a418_Ref2<Unk_13ec650_Field68> owner);

// The manager Unk_24ba6f8: what it holds at +0x50 is given to its requests.
struct Unk_24ba6f8_Queue {
    u8 _0;
};

struct Unk_24ba6f8_Type {
    u8 _0[0x50];
    Unk_24ba6f8_Queue field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Type, field_50, 0x50);

extern Unk_24ba6f8_Type* Unk_24ba6f8;

void Unk_d789d0(void* queue, const Unk_d74aa0_Request* request);
void Unk_d78de0(Unk_d74aa0_Request* request, void* queue, bool flag);
void Unk_e889f0(Unk_24ba6f8_Type* self, void* arg1, void* arg2);

// src/field/content/Unk_ce3810.cpp
void* Unk_ce39d0();
void* Unk_ce39f0();

// What the requests to Unk_24ba6f8 end with.
static void Refresh(void* arg1, void* arg2) {
    Unk_e889f0(Unk_24ba6f8, arg1, arg2);
}

// src/unsorted/unk_761f70/Unk_786de0.cpp
s32 Unk_787130(u8 a, u8 b, bool flag);

// 0x71013ec650
s64 Unk_13ec650(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s64 id = args->field_8;
    s32 value = args->field_10;
    Unk_13f1360_Manager* manager = Unk_27d6158;
    Unk_23ec020* object = FindObject(manager, id);
    if (object == nullptr)
        return 0;
    Unk_d5bb20(object, &FindPlayer(manager)->field_b0, value);
    return 0;
}

// 0x71013ec740
s64 Unk_13ec740(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_23ec020* object = FindObject(Unk_27d6158, args->field_8);
    if (object == nullptr)
        return 0;
    Unk_d5bc60(object);
    return 0;
}

// 0x71013ec7d0
s64 Unk_13ec7d0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_23ec020* object = FindObject(Unk_27d6158, args->field_8);
    if (object == nullptr)
        return 0;
    Unk_caa7b0(Unk_249f330, 2, object->vf2());
    return 0;
}

// NON_MATCHING: the lock's result is a select (csel) here, branched on and
// threaded through the call in the original (which calls Unk_d36be0_call on
// two paths and releases without a null test); registers differ from there.
// 0x71013ec8d0
s64 Unk_13ec8d0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_249f330->field_50);
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return 0;
    Unk_239a418_Ref<Unk_23e9640> object = Unk_Lock<Unk_23e9640>(handle.m_ptr);
    return !Unk_d36be0_call(object.m_ptr);
}

// 0x71013eca70
s64 Unk_13eca70(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13ec650_Field90> manager = Unk_24ba5a8->field_90;
    return manager.m_ptr->field_7d4;
}

// 0x71013ecae0
s64 Unk_13ecae0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13ec650_Field90> manager = Unk_24ba5a8->field_90;
    return manager.m_ptr->field_7d5;
}

// 0x71013ecb50
s64 Unk_13ecb50(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_d789d0(&Unk_24ba6f8->field_50, nullptr);
    Refresh(Unk_ce39d0(), Unk_ce39f0());
    return 1;
}

// 0x71013ecba0
s64 Unk_13ecba0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13ec650_Field68> owner = Unk_24ba5a8->field_68;
    Unk_d74aa0_Request request;
    Unk_d74aa0(owner, request);
    Unk_66efd0_update(self, 0xc);
    return 1;
}

// 0x71013ecc90
s64 Unk_13ecc90(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    return Unk_787130(args->field_8, args->field_10, args->field_18 != 0);
}

// 0x71013eccc0
s64 Unk_13eccc0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_d74aa0_Request request;
    request.field_8 = args->field_8;
    bool flag = args->field_10 != 0;
    Unk_d78de0(&request, &Unk_24ba6f8->field_50, flag);
    Refresh(Unk_ce39d0(), Unk_ce39f0());
    return 1;
}

// 0x71013ecd50
s64 Unk_13ecd50(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13ec650_Field68> owner = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418> result = Unk_d75500(owner);
    Unk_66efd0_update(self, 0xc);
    return 1;
}

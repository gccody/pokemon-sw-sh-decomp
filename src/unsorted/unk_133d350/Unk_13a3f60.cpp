// Scope: common
//
// A script command: hands the id kept by the object a script's number stands for to Unk_b2d820,
// when that object is an Unk_23ecd18. A TU of its own as src/unsorted/Unk_d57370.cpp is: the
// original calls Unk_23dcdd0's type getter out of line. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

class Unk_23dcdd0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The types (0x71027efd90, 0x71027efd80) the object's type is on.
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};

struct Unk_23e4758 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};

// The object (vtable 0x71023ecd28), as the command uses it: an id.
class Unk_23ecd18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }

    u8 _60[0x560];
    Unk_f2a0d0_Id field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5c0, 0x5c0);

// What the handle's object is cast to first (src/unsorted/types/Unk_13a6cd0.cpp).
class Unk_23dc940 : public Unk_239a418 {};
template <class T>
bool Unk_61a530(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23dc940>(Unk_239a498* object);

// The object a script's number stands for (src/unsorted/Unk_d56dd0.h), as the command uses it.
class Unk_d56dd0_Object : public Unk_239a418 {
public:
    u8 _60[0x4f0];
    Unk_239a418_Ref<Unk_239a418_Handle> field_550;
};
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_550, 0x550);

struct Unk_13a3f60_Global {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a3f60_Global, field_68, 0x68);

extern Unk_13a3f60_Global* Unk_24ba560;
extern void* Unk_24ba5a8;
extern void* Unk_27d6158;
Unk_d56dd0_Object* Unk_13a6b50(void* objects, void* test);
Unk_239a418_Ref<Unk_239a418> Unk_d7c340(void* allocator);
void Unk_b2d820(void* self, void* id);

namespace {

struct Arguments {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Arguments, field_8, 0x8);

struct Test {
    const u64* field_0;
};

inline Unk_d56dd0_Object* Find(void* objects, const u64& number) {
    Test test{&number};
    return Unk_13a6b50(objects, &test);
}

// The object a handle holds, as an Unk_23dc940.
inline Unk_23dc940* ObjectOf(Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_23dc940>(object) ? static_cast<Unk_23dc940*>(object) : nullptr;
}

inline bool Is(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23ecd18::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

inline Unk_23ecd18* Cast(Unk_239a498& object) {
    return Is(&object) ? static_cast<Unk_23ecd18*>(&object) : nullptr;
}

inline void Open(void* self, Unk_f2a0d0_Id id) {
    Unk_b2d820(self, &id);
}

}  // namespace

// 0x71013a3f60
u64 Unk_13a3f60(void* script, void* arguments) {
    const u64 number = static_cast<const Arguments*>(arguments)->field_8;
    Unk_239a418_Ref<Unk_d56dd0_Object> found(Find(Unk_27d6158, number));
    if (found.m_ptr == nullptr) {
        Unk_d7c340(Unk_24ba560->field_68);
        return 1;
    }
    Unk_23dc940* other = ObjectOf(found.m_ptr->field_550);
    Unk_23ecd18* object = other != nullptr ? Cast(*other) : nullptr;
    if (object == nullptr) {
        Unk_d7c340(Unk_24ba560->field_68);
        return 1;
    }
    Unk_f2a0d0_Id id;
    id = object->field_5c0;
    Open(Unk_24ba5a8, id);
    return 0;
}

// Scope: common
//
// A script command that puts an object where another leaves to: it looks for a
// Unk_23e4758 with the id, then for a Unk_23ea898. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"

class Unk_23e3e18 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23ea898 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4758;
// Whether the object is a T.
template <class T>
bool Unk_61a530(Unk_239a498* object);

struct Unk_13c5370_Vector {
    float32x4_t v;
};

// Where an object is, from its start.
struct Unk_13c5370_Place {
    u8 _0[0xa0];
    Unk_13c5370_Vector field_a0;
    Unk_13c5370_Vector field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_13c5370_Place, field_c0, 0xc0);

// What an object leaves from: to which object, and what that is given.
class Unk_13c5370_Exit : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23e3e18::Unk_GetType(); }

    u8 _1a8[0x390 - 0x1a8];
    s64 field_390;
    u64 field_398;
    u64 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_13c5370_Exit, field_3a0, 0x3a0);

class Unk_13c5370_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23ea898::Unk_GetType(); }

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
    virtual void vf39(const u64& arg1, const u64& arg2);
};

struct Unk_13c5370_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
};

namespace {

template <class T>
inline T* Unk_CastTo(Unk_13f1360_Object& object) {
    return object.Unk_Cast<T>();
}
// A Unk_23e4758, asked for through the class's own check.
struct Unk_13c5370_Other : Unk_13c5370_Object {};
template <>
inline Unk_13c5370_Other* Unk_CastTo<Unk_13c5370_Other>(Unk_13f1360_Object& object) {
    Unk_239a498& interface = object;
    return Unk_61a530<Unk_23e4758>(&interface) ? &static_cast<Unk_13c5370_Other&>(interface)
                                               : nullptr;
}

// The first T that has the id and isn't gone.
template <class T>
inline T* Unk_13c5370_Find(s64 id) {
    for (auto& object : Unk_27d6158->field_b0) {
        T* found = Unk_CastTo<T>(*object);
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}

}  // namespace

// 0x71013c5370
u64 Unk_13c5370(void*, const Unk_13c5370_Args* args) {
    s64 id = args->field_8;
    s64 target = args->field_10;
    Unk_239a418_Ref<Unk_13c5370_Exit> exit(Unk_13c5370_Find<Unk_13c5370_Exit>(id));
    if (exit.m_ptr == nullptr)
        return 0;
    if (target == exit.m_ptr->field_390) {
        const Unk_13c5370_Place* from = reinterpret_cast<const Unk_13c5370_Place*>(exit.m_ptr);
        Unk_13c5370_Vector place = from->field_a0;
        Unk_13c5370_Vector angle = from->field_b0;
        u64 a = exit.m_ptr->field_398;
        u64 b = exit.m_ptr->field_3a0;
        Unk_13c5370_Object* found = Unk_13c5370_Find<Unk_13c5370_Other>(target);
        if (found == nullptr)
            found = Unk_13c5370_Find<Unk_13c5370_Object>(target);
        if (found != nullptr) {
            Unk_239a418_Ref<Unk_13c5370_Object> object(found);
            Unk_13c5370_Place* to = reinterpret_cast<Unk_13c5370_Place*>(found);
            to->field_a0 = place;
            to->field_c0 = true;
            to->field_b0 = angle;
            found->vf39(a, b);
        }
    }
    return 0;
}
